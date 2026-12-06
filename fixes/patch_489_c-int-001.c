# Integer overflow in size calculation
# CWE-190 | Severity: HIGH
# File: test/regress_http.c line 1708

**Risk:** Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
