# Leak Hunt Portfolio Cache

The repaired cache has explicit single ownership through `std::unique_ptr`.
Erasing or clearing entries releases allocations automatically.
