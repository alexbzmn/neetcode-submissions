class TimeMap {
    static record Node(String val, int timestamp) {

    }

    private final Map<String, List<Node>> store = new HashMap<>();

    public TimeMap() {
        
    }
    
    public void set(String key, String value, int timestamp) {
        store.compute(key, (__, existingValue) -> {
            List<Node> list;
            if (existingValue == null) {
                list = new ArrayList<>();
            } else {
                list = existingValue;
            }

            list.add(new Node(value, timestamp));

            return list;
        });
    }
    
    public String get(String key, int timestamp) {
        return store.containsKey(key) ? floor(store.get(key), timestamp).val : "";    
    }

    private Node floor(List<Node> list, int timestamp) {
        Node floor = floor(list, timestamp, 0, list.size() - 1);
        return floor == null ? new Node("", -1) : floor;
    }

    private Node floor(List<Node> list, int timestamp, int left, int right) {
        if (left == right) {
            if (list.get(left).timestamp <= timestamp) {
                return list.get(left);
            } else {
                return null;
            }
        } else if (right - left == 1) {
            if (list.get(right).timestamp <= timestamp) {
                return list.get(right);
            } else if (list.get(left).timestamp <= timestamp) {
                return list.get(left);
            } else {
                return null;
            }
        }

        int mid = (left + right) / 2;
        Node midNode = list.get(mid);

        if (midNode.timestamp > timestamp) {
            return floor(list, timestamp, left, mid - 1);
        } else if (midNode.timestamp == timestamp) {
            return midNode;
        } else {
            return floor(list, timestamp, mid, right);
        }

    }
}
