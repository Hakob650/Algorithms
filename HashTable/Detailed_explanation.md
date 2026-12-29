# Hash Table - Detailed Explanation

## Purpose

This hash table stores integer keys in an array of buckets. Each key is mapped to one bucket by a hash function. If multiple keys map to the same bucket, they are stored in that bucket's vector.

This collision strategy is separate chaining:

- One bucket contains a `std::vector<int>`.
- Multiple keys in the same bucket remain in insertion order.
- A collision does not overwrite an existing key.

## Data members

- `BUCKET`: number of buckets in the table.
- `table`: `std::vector<std::vector<int>>`.
- `table[i]`: vector of keys stored in bucket `i`.

The constructor receives `bucket`, assigns it to `BUCKET`, and resizes `table` to `BUCKET`.

## `hashFunction(x)`

The hash function is:

```cpp
return x % BUCKET;
```

For a table with 7 buckets:

```text
15 % 7 = 1
11 % 7 = 4
27 % 7 = 6
8 % 7 = 1
12 % 7 = 5
```

Keys 15 and 8 collide because both map to bucket 1.

The function normalizes a negative remainder by adding `BUCKET`, so negative keys map to valid bucket indexes.

The constructor throws `std::invalid_argument` when `bucket < 1`, preventing modulo by zero and invalid table sizes.

## `insertItem(key)`

1. Calculate `index = hashFunction(key)`.
2. Append `key` to `table[index]`.

Insertion checks `contains(key)` first. If the key already exists, it returns false without changing the table. Otherwise it appends the key and returns true.

Example with 7 buckets:

```text
insert(15) -> bucket 1
insert(11) -> bucket 4
insert(27) -> bucket 6
insert(8)  -> bucket 1
insert(12) -> bucket 5
```

The bucket 1 vector becomes `[15, 8]`.

## Collision handling

When keys have the same modulo result, they share a bucket vector:

```text
bucket 1: [15, 8]
```

Each bucket is independent. Inserting a key in one bucket does not move keys from another bucket.

## `deleteItem(key)`

1. Calculate `index = hashFunction(key)`.
2. Search `table[index]` using `std::find()`.
3. If found, erase the first matching element.
4. If absent, do nothing.

Deletion searches the selected bucket and removes the key. It returns true when found and false when absent.

Example:

```text
deleteItem(12) -> search bucket 5 -> erase 12
```

If the key is absent, deletion returns false and leaves the table unchanged.

## `contains(key)`

`contains()` hashes the key, searches its bucket, and returns true if the key exists.

## `displayHash()`

`displayHash()` iterates through every bucket from `0` to `BUCKET - 1`.

For each bucket:

1. Print the bucket number.
2. Print every key in that bucket using `--->`.
3. End the line.

Example:

```text
0
1--->15--->8
2
3
4--->11
5--->12
6--->27
```

Empty buckets print only their bucket number.

## Main menu

The main program:

1. Asks for a bucket count of at least 1.
2. Creates the hash table.
3. Offers insert, delete, search, display, and exit choices.
4. Reports duplicate insertions and missing deletions/searches.
