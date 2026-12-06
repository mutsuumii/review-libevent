# Security audit: libevent/libevent

Date: 2026-12-06 | Auditor: [mutsuumii](https://github.com/mutsuumii)

## Summary

Found 663 issue(s): 57 critical, 605 high, 1 medium.

## Findings

### 1. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 106

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(pause);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 2. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 116

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 3. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 158

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(hook);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 4. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 246

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(constructed_uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 5. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 275

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(registered_uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 6. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 278

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(rpc);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 7. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 401

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(rpc_state);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 8. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 540

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(request);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 9. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 554

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evrpc_request_wrapper_free(request);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 10. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 559

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(pause);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 11. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 564

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(connection);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 12. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 577

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(pool);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 13. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 721

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evrpc_request_wrapper_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 14. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 755

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 15. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 766

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evrpc_request_wrapper_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 16. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 803

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(pause);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 17. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 850

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 18. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 922

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evrpc_request_wrapper_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 19. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 955

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evrpc_request_wrapper_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 20. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 960

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 21. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 1008

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(entry);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 22. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 1043

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 23. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 1081

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(meta);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 24. [HIGH] Use-after-free pattern

**CWE-416** | `evrpc.c` line 1151

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(rpc);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 25. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 74

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evrpc_base* base = mm_calloc(1, sizeof(struct evrpc_base));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 26. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 140

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
hook = mm_calloc(1, sizeof(struct evrpc_hook));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 27. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 297

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
rpc_state = mm_calloc(1, sizeof(struct evrpc_req_generic));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 28. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 516

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evrpc_pool *pool = mm_calloc(1, sizeof(struct evrpc_pool));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 29. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 775

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evrpc_hook_ctx *pause = mm_malloc(sizeof(*pause));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 30. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 841

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mm_malloc(sizeof(struct evrpc_request_wrapper));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 31. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 848

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ctx->name = mm_strdup(rpcname);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 32. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 1016

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ctx = mm_malloc(sizeof(struct evrpc_hook_meta));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 33. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 1061

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
meta = mm_malloc(sizeof(struct evrpc_meta));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 34. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 1064

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
meta->key = mm_strdup(key);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 35. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 1068

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
meta->data = mm_malloc(data_size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 36. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 1146

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evrpc* rpc = (struct evrpc *)mm_calloc(1, sizeof(struct evrpc));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 37. [HIGH] Missing NULL check after allocation

**CWE-476** | `evrpc.c` line 1149

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
rpc->uri = mm_strdup(name);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 38. [HIGH] Integer overflow in size calculation

**CWE-190** | `sample/watch-timing.c` line 84

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
h->bins = calloc(max_bins + 1, sizeof(struct bin));
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 39. [HIGH] Use-after-free pattern

**CWE-416** | `sample/watch-timing.c` line 98

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(h);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 40. [HIGH] Use-after-free pattern

**CWE-416** | `sample/watch-timing.c` line 352

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(timeout_event);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 41. [HIGH] Use-after-free pattern

**CWE-416** | `sample/watch-timing.c` line 353

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(sigint_event);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 42. [HIGH] Use-after-free pattern

**CWE-416** | `sample/watch-timing.c` line 354

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 43. [HIGH] Use-after-free pattern

**CWE-416** | `sample/watch-timing.c` line 355

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
histogram_free(durations);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 44. [HIGH] Use-after-free pattern

**CWE-416** | `sample/watch-timing.c` line 356

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
histogram_free(delays);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 45. [HIGH] Missing NULL check after allocation

**CWE-476** | `sample/watch-timing.c` line 83

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct histogram *h = malloc(sizeof(struct histogram));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 46. [HIGH] Missing NULL check after allocation

**CWE-476** | `sample/watch-timing.c` line 84

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
h->bins = calloc(max_bins + 1, sizeof(struct bin));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 47. [HIGH] Use-after-free pattern

**CWE-416** | `sample/event-read-fifo.c` line 162

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(signal_int);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 48. [HIGH] Use-after-free pattern

**CWE-416** | `sample/event-read-fifo.c` line 164

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(evfifo);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 49. [HIGH] Use-after-free pattern

**CWE-416** | `sample/event-read-fifo.c` line 165

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 50. [HIGH] Use-after-free pattern

**CWE-416** | `sample/event-read-fifo.c` line 178

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(signal_int);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 51. [HIGH] Use-after-free pattern

**CWE-416** | `sample/event-read-fifo.c` line 181

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(evfifo);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 52. [HIGH] Use-after-free pattern

**CWE-416** | `sample/event-read-fifo.c` line 182

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 53. [HIGH] Integer overflow in size calculation

**CWE-190** | `evport.c` line 181

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
new_pending = mm_realloc(data->ed_pending, sizeof(int)*newsize);
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 54. [HIGH] Integer overflow in size calculation

**CWE-190** | `evport.c` line 185

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
new_pevtlist = mm_realloc(data->ed_pevtlist, sizeof(port_event_t)*newsize);
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 55. [HIGH] Use-after-free pattern

**CWE-416** | `evport.c` line 149

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(evpd);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 56. [HIGH] Use-after-free pattern

**CWE-416** | `evport.c` line 155

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(evpd);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 57. [HIGH] Use-after-free pattern

**CWE-416** | `evport.c` line 448

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(evpd);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 58. [HIGH] Missing NULL check after allocation

**CWE-476** | `evport.c` line 181

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
new_pending = mm_realloc(data->ed_pending, sizeof(int)*newsize);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 59. [HIGH] Missing NULL check after allocation

**CWE-476** | `evport.c` line 185

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
new_pevtlist = mm_realloc(data->ed_pevtlist, sizeof(port_event_t)*newsize);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 60. [CRITICAL] Format string vulnerability

**CWE-134** | `buffer.c` line 2877

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_vprintf(struct evbuffer *buf, const char *fmt, va_list ap)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 61. [CRITICAL] Format string vulnerability

**CWE-134** | `buffer.c` line 2911

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
sz = evutil_vsnprintf(buffer, space, fmt, aq);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 62. [CRITICAL] Format string vulnerability

**CWE-134** | `buffer.c` line 2941

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(struct evbuffer *buf, const char *fmt, ...)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 63. [CRITICAL] Format string vulnerability

**CWE-134** | `buffer.c` line 2947

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
res = evbuffer_add_vprintf(buf, fmt, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 64. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 261

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 65. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 270

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 66. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 361

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 67. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 566

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(cbent);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 68. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 585

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 69. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 594

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(buffer);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 70. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 1153

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 71. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 1181

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 72. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 1465

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 73. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 2062

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 74. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 2163

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_chain_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 75. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 2987

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 76. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3049

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(seg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 77. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3165

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 78. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3170

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 79. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3174

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 80. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3187

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 81. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3191

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 82. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3250

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(seg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 83. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3316

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(chain);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 84. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3348

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_file_segment_free(seg); /* Lowers the refcount */
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 85. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3364

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_file_segment_free(seg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 86. [HIGH] Use-after-free pattern

**CWE-416** | `buffer.c` line 3412

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ent);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 87. [HIGH] Missing NULL check after allocation

**CWE-476** | `buffer.c` line 375

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
buffer = mm_calloc(1, sizeof(struct evbuffer));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 88. [HIGH] Missing NULL check after allocation

**CWE-476** | `buffer.c` line 3010

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mm_calloc(1, sizeof(struct evbuffer_file_segment));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 89. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2015

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(msg, len, "winsock error 0x%08x", errcode);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 90. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2089

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(char *buf, size_t buflen, const char *format, ...)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 91. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2094

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
r = evutil_vsnprintf(buf, buflen, format, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 92. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2100

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_vsnprintf(char *buf, size_t buflen, const char *format, va_list ap)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 93. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2106

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
r = _vsnprintf(buf, buflen, format, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 94. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2111

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
extern int      _xpg5_vsnprintf(char * __restrict,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 95. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2115

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
r = _xpg5_vsnprintf(buf, buflen, format, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 96. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2117

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
r = vsnprintf(buf, buflen, format, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 97. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2164

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "::%d.%d.%d.%d",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 98. [CRITICAL] Format string vulnerability

**CWE-134** | `evutil.c` line 2168

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "::%x:%d.%d.%d.%d", words[5],
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 99. [HIGH] Integer overflow in size calculation

**CWE-190** | `evutil.c` line 1018

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
res = mm_calloc(1,sizeof(struct evutil_addrinfo)+socklen);
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 100. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 232

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 101. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 885

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(addresses);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 102. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 908

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(addresses);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 103. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 1540

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ai_new);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 104. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 1759

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ai_temp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 105. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 1778

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ai);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 106. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 2058

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(tofree);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 107. [HIGH] Use-after-free pattern

**CWE-416** | `evutil.c` line 2257

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(tmp_src);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 108. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 214

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mem = mm_malloc(length + 1);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 109. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 879

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
addresses = mm_malloc(size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 110. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 886

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
addresses = mm_malloc(size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 111. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 1018

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
res = mm_calloc(1,sizeof(struct evutil_addrinfo)+socklen);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 112. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 1380

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
res->ai_canonname = mm_strdup(ent->h_name);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 113. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 1528

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ai_new = mm_malloc(sizeof(*ai_new));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 114. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 1538

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ai_new->ai_canonname = mm_strdup(ai_new->ai_canonname);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 115. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 1791

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evutil_addrinfo *n = mm_calloc(1, len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 116. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 1794

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
n->ai_canonname = mm_strdup(ai->ai_canonname);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 117. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil.c` line 2019

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mm_malloc(sizeof (struct cached_sock_errs_entry));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 118. [HIGH] Integer overflow in size calculation

**CWE-190** | `minheap-internal.h` line 141

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
if (!(p = (struct event**)mm_realloc(s->p, a * sizeof *p)))
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 119. [HIGH] Integer overflow in size calculation

**CWE-190** | `kqueue.c` line 211

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
new_events = mm_realloc(kqop->events, new_size * sizeof(struct kevent));
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 120. [HIGH] Use-after-free pattern

**CWE-416** | `kqueue.c` line 166

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kqop_free(kqueueop);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 121. [HIGH] Use-after-free pattern

**CWE-416** | `kqueue.c` line 404

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(kqop);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 122. [HIGH] Use-after-free pattern

**CWE-416** | `kqueue.c` line 412

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kqop_free(kqop);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 123. [HIGH] Missing NULL check after allocation

**CWE-476** | `kqueue.c` line 138

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
kqueueop->events = mm_calloc(NEVENT, sizeof(struct kevent));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 124. [HIGH] Missing NULL check after allocation

**CWE-476** | `kqueue.c` line 211

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
new_events = mm_realloc(kqop->events, new_size * sizeof(struct kevent));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 125. [HIGH] Use-after-free pattern

**CWE-416** | `sample/time-test.c` line 127

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(signal_event);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 126. [HIGH] Use-after-free pattern

**CWE-416** | `sample/time-test.c` line 128

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(timeout);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 127. [HIGH] Use-after-free pattern

**CWE-416** | `sample/time-test.c` line 129

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 128. [HIGH] Use-after-free pattern

**CWE-416** | `sample/time-test.c` line 134

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(signal_event);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 129. [HIGH] Use-after-free pattern

**CWE-416** | `sample/time-test.c` line 136

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(timeout);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 130. [HIGH] Use-after-free pattern

**CWE-416** | `sample/time-test.c` line 138

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 131. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 268

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(pattern);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 132. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 341

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(decoded);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 133. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 343

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(decoded_path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 134. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 345

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(whole_path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 135. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 347

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 136. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 503

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 137. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 589

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 138. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 591

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 139. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 593

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(term);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 140. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-server.c` line 595

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 141. [HIGH] Missing NULL check after allocation

**CWE-476** | `sample/http-server.c` line 260

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
pattern = malloc(dirlen+3);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 142. [CRITICAL] Format string vulnerability

**CWE-134** | `log.c` line 196

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_vsnprintf(buf, sizeof(buf), fmt, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 143. [CRITICAL] Format string vulnerability

**CWE-134** | `log.c` line 203

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf + len, sizeof(buf) - len, ": %s", errstr);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 144. [CRITICAL] Format string vulnerability

**CWE-134** | `test/tinytest_macros.h` line 71

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
#define tt_abort_printf(msg) TT_DIE(msg)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 145. [HIGH] Use-after-free pattern

**CWE-416** | `test/tinytest_macros.h` line 194

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
{ if (print_) free(print_); },		\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 146. [HIGH] Use-after-free pattern

**CWE-416** | `select.c` line 336

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(sop);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 147. [HIGH] Use-after-free pattern

**CWE-416** | `sample/signal-test.c` line 78

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(signal_int);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 148. [HIGH] Use-after-free pattern

**CWE-416** | `sample/signal-test.c` line 80

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 149. [CRITICAL] Format string vulnerability

**CWE-134** | `sample/ws-chat-server.c` line 86

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(buf, sizeof(buf), "'%s' left the chat", self->name);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 150. [CRITICAL] Format string vulnerability

**CWE-134** | `sample/ws-chat-server.c` line 91

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(buf, sizeof(buf), "'%s' renamed itself to '%.*s'", self->name,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 151. [CRITICAL] Format string vulnerability

**CWE-134** | `sample/ws-chat-server.c` line 96

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(buf, sizeof(buf), "[%s] %.*s", self->name, (int)len, msg);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 152. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 108

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(arg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 153. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 159

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(client);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 154. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 201

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 155. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 249

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http_server);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 156. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 251

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(sig_int);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 157. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 252

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 158. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 259

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(sig_int);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 159. [HIGH] Use-after-free pattern

**CWE-416** | `sample/ws-chat-server.c` line 262

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 160. [HIGH] Missing NULL check after allocation

**CWE-476** | `sample/ws-chat-server.c` line 155

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
client = calloc(1, sizeof(*client));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 161. [HIGH] Use-after-free pattern

**CWE-416** | `evthread.c` line 203

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(result);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 162. [HIGH] Use-after-free pattern

**CWE-416** | `evthread.c` line 230

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(lock);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 163. [HIGH] Use-after-free pattern

**CWE-416** | `evthread.c` line 414

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(lock);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 164. [HIGH] Missing NULL check after allocation

**CWE-476** | `evthread.c` line 197

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct debug_lock *result = mm_malloc(sizeof(struct debug_lock));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 165. [HIGH] Missing NULL check after allocation

**CWE-476** | `evthread.c` line 388

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
lock = mm_malloc(sizeof(struct debug_lock));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 166. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_pair.c` line 99

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(bufev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 167. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_pair.c` line 287

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
* bufferevent_free(bev1) # refcnt == 0 -> unlink
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 168. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_pair.c` line 288

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
* bufferevent_free(bev2) # refcnt == 0 -> unlink
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 169. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_mbedtls.c` line 69

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 170. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_mbedtls.c` line 353

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_mbedtls_dyncontext_free(ssl);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 171. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_mbedtls.c` line 421

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mbedtls_ssl_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 172. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_mbedtls.c` line 422

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 173. [HIGH] Missing NULL check after allocation

**CWE-476** | `bufferevent_mbedtls.c` line 56

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct mbedtls_context *ctx = mm_malloc(sizeof(*ctx));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 174. [HIGH] Missing NULL check after allocation

**CWE-476** | `bufferevent_mbedtls.c` line 412

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mbedtls_dyncontext *ctx = mm_calloc(1, sizeof(*ctx));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 175. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_ratelim.c` line 195

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 176. [HIGH] Use-after-free pattern

**CWE-416** | `bufferevent_ratelim.c` line 748

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(g);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 177. [HIGH] Missing NULL check after allocation

**CWE-476** | `bufferevent_ratelim.c` line 180

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
r = mm_calloc(1, sizeof(struct ev_token_bucket_cfg));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 178. [HIGH] Missing NULL check after allocation

**CWE-476** | `bufferevent_ratelim.c` line 612

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
rlim = mm_calloc(1, sizeof(struct bufferevent_rate_limit));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 179. [HIGH] Missing NULL check after allocation

**CWE-476** | `bufferevent_ratelim.c` line 665

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
g = mm_calloc(1, sizeof(struct bufferevent_rate_limit_group));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 180. [HIGH] Missing NULL check after allocation

**CWE-476** | `bufferevent_ratelim.c` line 761

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
rlim = mm_calloc(1, sizeof(struct bufferevent_rate_limit));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 181. [HIGH] Use-after-free pattern

**CWE-416** | `evthread_pthread.c` line 58

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(lock);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 182. [HIGH] Use-after-free pattern

**CWE-416** | `evthread_pthread.c` line 69

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(lock);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 183. [HIGH] Use-after-free pattern

**CWE-416** | `evthread_pthread.c` line 114

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(cond);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 184. [HIGH] Use-after-free pattern

**CWE-416** | `evthread_pthread.c` line 125

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(cond);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 185. [HIGH] Missing NULL check after allocation

**CWE-476** | `evthread_pthread.c` line 52

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
pthread_mutex_t *lock = mm_malloc(sizeof(pthread_mutex_t));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 186. [HIGH] Missing NULL check after allocation

**CWE-476** | `evthread_pthread.c` line 110

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
pthread_cond_t *cond = mm_malloc(sizeof(pthread_cond_t));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 187. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_watch.c` line 173

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evwatch_free(prepare_callback_2_watcher);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 188. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_watch.c` line 174

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evwatch_free(check_callback_2_watcher);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 189. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_et.c` line 131

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 190. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_et.c` line 173

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev_et);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 191. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_et.c` line 175

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev_lt);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 192. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_et.c` line 177

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 193. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_et.c` line 259

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(read_ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 194. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_et.c` line 261

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(write_ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 195. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `http.c` line 3074

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(sockaddr.sun_path, evcon->unixsocket);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 196. [CRITICAL] Format string vulnerability

**CWE-134** | `http.c` line 479

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(bufferevent_get_output(evcon->bufev),
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 197. [CRITICAL] Format string vulnerability

**CWE-134** | `http.c` line 527

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(bufferevent_get_output(evcon->bufev),
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 198. [CRITICAL] Format string vulnerability

**CWE-134** | `http.c` line 612

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(bufferevent_get_output(evcon->bufev),
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 199. [CRITICAL] Format string vulnerability

**CWE-134** | `http.c` line 3283

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(buf, ERR_FORMAT,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 200. [HIGH] Integer overflow in size calculation

**CWE-190** | `http.c` line 2288

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
newval = mm_realloc(header->value, old_len + line_len + 2);
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 201. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 793

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 202. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 866

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 203. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 897

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 204. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 996

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 205. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 1046

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(p);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 206. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 1055

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(p);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 207. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 1062

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(p);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 208. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 1394

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 209. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 1589

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 210. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 1676

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 211. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2123

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 212. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2149

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 213. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2202

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 214. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2208

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 215. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2246

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 216. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2265

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 217. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2325

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 218. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2333

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 219. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2349

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 220. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2361

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 221. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2765

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 222. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2794

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 223. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2823

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 224. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 2850

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 225. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3240

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 226. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3243

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 227. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3249

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 228. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3290

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 229. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3316

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(reason);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 230. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3318

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(escaped_url);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 231. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3331

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 232. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3433

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 233. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3434

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 234. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3450

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 235. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3673

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 236. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3826

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(decoded_value);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 237. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3837

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 238. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3839

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 239. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3877

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(translated);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 240. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 3882

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(translated);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 241. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4124

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evconnlistener_free(listener);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 242. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4173

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(bound);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 243. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4235

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 244. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4258

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(bound);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 245. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4263

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 246. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4267

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evws_connection_free(evws);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 247. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4273

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(http_cb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 248. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4279

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(vhost);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 249. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4288

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(alias);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 250. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4291

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 251. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4337

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(evalias);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 252. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4355

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(evalias);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 253. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4470

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(http_cb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 254. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4495

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(http_cb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 255. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4582

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 256. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4617

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 257. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4814

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (hostname) mm_free(hostname);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 258. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4815

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (portname) mm_free(portname);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 259. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4828

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(hostname);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 260. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4829

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(portname);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 261. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4855

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 262. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4870

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 263. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4888

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 264. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4934

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 265. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 4951

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 266. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5521

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(readbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 267. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5526

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 268. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5528

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(readbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 269. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5558

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 270. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5580

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 271. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5650

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(tmp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 272. [HIGH] Use-after-free pattern

**CWE-416** | `http.c` line 5657

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(tmp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 273. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 307

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
p = escaped_html = mm_malloc(new_size + 1);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 274. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 2196

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evkeyval *header = mm_calloc(1, sizeof(struct evkeyval));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 275. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 2288

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
newval = mm_realloc(header->value, old_len + line_len + 2);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 276. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 3307

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
reason = mm_malloc(reason_len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 277. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 3572

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
req->response_code_line = mm_strdup(reason);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 278. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 3666

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
result = mm_malloc(evbuffer_get_length(buf));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 279. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4135

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
bound = mm_malloc(sizeof(struct evhttp_bound_socket));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 280. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4303

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
vhost->vhost_pattern = mm_strdup(pattern);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 281. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4331

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
evalias = mm_calloc(1, sizeof(*evalias));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 282. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4335

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
evalias->alias = mm_strdup(alias);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 283. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4467

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
http_cb->what = mm_strdup(uri);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 284. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4551

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
req->input_headers = mm_calloc(1, sizeof(struct evkeyvalq));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 285. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4558

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
req->output_headers = mm_calloc(1, sizeof(struct evkeyvalq));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 286. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4715

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
req->host_cache = mm_malloc(len + 1);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 287. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4991

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
*phost = mm_strdup(ntop);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 288. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 4992

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
*pport = mm_strdup(strport);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 289. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5103

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evhttp_uri *uri = mm_calloc(1, sizeof(struct evhttp_uri));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 290. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5243

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->host = mm_strdup("");
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 291. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5258

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->userinfo = mm_strdup(s);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 292. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5272

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->unixsocket = mm_strdup(cp + 5);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 293. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5307

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->host = mm_malloc(len+1);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 294. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5411

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evhttp_uri *uri = mm_calloc(1, sizeof(struct evhttp_uri));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 295. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5419

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
readbuf = mm_strdup(source_uri);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 296. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5440

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->scheme = mm_strdup(readp);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 297. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5500

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->path = mm_strdup(path);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 298. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5507

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->query = mm_strdup(query);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 299. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5514

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->fragment = mm_strdup(fragment);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 300. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5535

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evhttp_uri *uri = mm_calloc(1, sizeof(struct evhttp_uri));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 301. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5549

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
uri->path = mm_strdup("");
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 302. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5711

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
event_warn("%s: strdup()", __func__);	\
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 303. [HIGH] Missing NULL check after allocation

**CWE-476** | `http.c` line 5757

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
new_host = mm_realloc(uri->host, len+1);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 304. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 612

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 305. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 726

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 306. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 811

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 307. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 898

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 308. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 1001

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf1, sizeof(buf1), "127.0.0.1:%d", (int)portnum1);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 309. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 1002

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf2, sizeof(buf2), "127.0.0.1:%d", (int)portnum2);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 310. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 1083

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 311. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 1144

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 312. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 1659

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)dns_port);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 313. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 1976

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", dns_port);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 314. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 2428

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(nodename, sizeof(nodename), "foobar-%u.bazquux.example.com", i);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 315. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 2690

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 316. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 2739

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 317. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 2838

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 318. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 2926

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 319. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 3015

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 320. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 3056

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 321. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 3099

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 322. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 3137

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 323. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_dns.c` line 3172

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, sizeof(buf), "127.0.0.1:%d", (int)portnum);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 324. [HIGH] Insecure random — cryptographic use

**CWE-338** | `test/regress_dns.c` line 1058

rand() seeded with time() is predictable within seconds. Tokens or session IDs generated this way are guessable.

```
p[i] = (char)(rand() & 7);
```

**Fix:** Use getrandom() on Linux, /dev/urandom, or arc4random(). Never use rand() for security-sensitive values.
---

### 325. [HIGH] Integer overflow in size calculation

**CWE-190** | `test/regress_dns.c` line 2451

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
cnt_realloc(void *old, size_t sz)
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 326. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 255

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 327. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 1169

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(inactive_base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 328. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 1283

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(filename);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 329. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 1320

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(filename);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 330. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 1391

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(tmpfilename);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 331. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 1758

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evconnlistener_free(listener);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 332. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 2357

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(dr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 333. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 2396

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(status);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 334. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 2464

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(ptr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 335. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 2519

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(env);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 336. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_dns.c` line 2667

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 337. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_dns.c` line 2372

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dr = calloc(1, sizeof(*dr));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 338. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_dns.c` line 2412

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct gaic_request_status *status = calloc(1,sizeof(*status));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 339. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_dns.c` line 2447

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return malloc(sz);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 340. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_dns.c` line 2457

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return realloc(old, sz);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 341. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_dns.c` line 2491

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
env = calloc(1, sizeof(struct testleak_env_t));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 342. [HIGH] Integer overflow in size calculation

**CWE-190** | `event.c` line 1155

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
tmp = mm_calloc((i + 1), sizeof(char *));
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 343. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 294

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(dent);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 344. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 546

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 345. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 615

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(victim);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 346. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 724

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 347. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 733

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 348. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 752

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 349. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 828

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 350. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 874

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
/* event_base_free(NULL) is how to free the current_base if we
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 351. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 921

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ctl);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 352. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 950

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(eonce);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 353. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 976

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(watcher);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 354. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 983

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 355. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 1194

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(entry);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 356. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 1204

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_entry_free(entry);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 357. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 1206

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 358. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 1226

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(entry);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 359. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 1773

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 360. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 2125

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(eonce);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 361. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 2177

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(eonce);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 362. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 2189

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(eonce);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 363. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 2306

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 364. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 2323

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 365. [HIGH] Use-after-free pattern

**CWE-416** | `event.c` line 3674

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(ptr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 366. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 269

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dent = mm_malloc(sizeof(*dent));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 367. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 1155

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
tmp = mm_calloc((i + 1), sizeof(char *));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 368. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 1176

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct event_config *cfg = mm_calloc(1, sizeof(*cfg));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 369. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 1221

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct event_config_entry *entry = mm_malloc(sizeof(*entry));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 370. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 1299

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mm_calloc(npriorities, sizeof(struct evcallback_list));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 371. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 1592

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
new_ctl = mm_calloc(1, sizeof(struct common_timeout_list));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 372. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 2302

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ev = mm_malloc(sizeof(struct event));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 373. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 3599

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return malloc(sz);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 374. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 3617

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
void *p = calloc(count, size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 375. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 3649

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return _strdup(str);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 376. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 3651

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return strdup(str);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 377. [HIGH] Missing NULL check after allocation

**CWE-476** | `event.c` line 3665

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return realloc(ptr, sz);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 378. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_minheap.c` line 65

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
inserted[i] = malloc(sizeof(struct event));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 379. [HIGH] Use-after-free pattern

**CWE-416** | `signalfd.c` line 78

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(sigev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 380. [HIGH] Use-after-free pattern

**CWE-416** | `signalfd.c` line 160

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(sigev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 381. [HIGH] Use-after-free pattern

**CWE-416** | `signalfd.c` line 197

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(sa);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 382. [HIGH] Missing NULL check after allocation

**CWE-476** | `signalfd.c` line 119

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
sig->sh_old[signo] = mm_malloc(sizeof *sig->sh_old[signo]);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 383. [HIGH] Missing NULL check after allocation

**CWE-476** | `signalfd.c` line 121

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
event_warn("malloc() failed");
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 384. [HIGH] Use-after-free pattern

**CWE-416** | `test/test-fdleak.c` line 99

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 385. [HIGH] Use-after-free pattern

**CWE-416** | `test/test-fdleak.c` line 160

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evconnlistener_free(listener);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 386. [HIGH] Use-after-free pattern

**CWE-416** | `test/test-fdleak.c` line 161

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 387. [HIGH] Use-after-free pattern

**CWE-416** | `test/test-fdleak.c` line 183

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 388. [HIGH] Use-after-free pattern

**CWE-416** | `test/test-fdleak.c` line 217

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 389. [HIGH] Use-after-free pattern

**CWE-416** | `evutil_time.c` line 271

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
mm_free(timer);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 390. [HIGH] Missing NULL check after allocation

**CWE-476** | `evutil_time.c` line 255

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
p = mm_malloc(sizeof(*p));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 391. [CRITICAL] Format string vulnerability

**CWE-134** | `include/event2/buffer.h` line 709

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
int evbuffer_add_printf(struct evbuffer *buf, const char *fmt, ...)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 392. [CRITICAL] Format string vulnerability

**CWE-134** | `include/event2/buffer.h` line 724

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
int evbuffer_add_vprintf(struct evbuffer *buf, const char *fmt, va_list ap)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 393. [CRITICAL] Format string vulnerability

**CWE-134** | `test/tinytest.c` line 667

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(slots[slot].testname,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 394. [HIGH] Use-after-free pattern

**CWE-416** | `test/tinytest.c` line 758

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(attr_list);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 395. [HIGH] Use-after-free pattern

**CWE-416** | `test/tinytest.c` line 769

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(attr_list);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 396. [HIGH] Use-after-free pattern

**CWE-416** | `test/tinytest.c` line 1068

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(slots);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 397. [HIGH] Use-after-free pattern

**CWE-416** | `test/tinytest.c` line 1073

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(tests);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 398. [HIGH] Use-after-free pattern

**CWE-416** | `test/tinytest.c` line 1076

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(pfds);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 399. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 552

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
p = realloc(s->output, newcap);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 400. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 606

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
tests = calloc((size_t)ntests, sizeof(char *));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 401. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 617

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
tests[idx] = malloc(len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 402. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 638

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
slots = calloc((size_t)njobs, sizeof(*slots));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 403. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 644

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
pfds = calloc((size_t)njobs, sizeof(*pfds));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 404. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 736

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
attr_list = malloc(attr_size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 405. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 1288

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return strdup("null");
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 406. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/tinytest.c` line 1290

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return strdup("<allocation failure>");
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 407. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress.c` line 2862

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evutil_snprintf(buf, buflen, "EVENT_NO%s", mname);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 408. [HIGH] Integer overflow in size calculation

**CWE-190** | `test/regress.c` line 3221

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
dummy_realloc(void *mem_, size_t len)
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 409. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 466

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(rev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 410. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 468

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(wev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 411. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 470

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(closeev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 412. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 472

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 413. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 523

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 414. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 989

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(current_base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 415. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1103

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 416. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1201

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 417. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1217

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 418. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1218

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 419. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1287

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 420. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1288

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 421. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1323

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 422. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1360

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 423. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1406

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 424. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1520

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base1);	 /* should not crash */
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 425. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1526

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 426. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1575

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 427. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1978

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 428. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 1980

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 429. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2115

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 430. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2166

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 431. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2208

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 432. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2271

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 433. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2641

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(tmp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 434. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2682

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(tmp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 435. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2714

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(tmp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 436. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2740

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(tmp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 437. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2778

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 438. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2780

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 439. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2828

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 440. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2830

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 441. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2905

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 442. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2921

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 443. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2928

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 444. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2944

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 445. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 2946

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 446. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3079

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(r);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 447. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3083

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(w);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 448. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3087

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(t);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 449. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3125

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(e);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 450. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3178

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 451. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3189

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 452. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3191

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 453. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3238

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(mem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 454. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3254

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 455. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3256

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(b);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 456. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3364

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 457. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3521

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 458. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3523

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 459. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3525

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev3);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 460. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3527

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 461. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3529

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_config_free(cfg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 462. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3572

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 463. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3573

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 464. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3575

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev3);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 465. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3576

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev4);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 466. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3651

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 467. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3653

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 468. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3655

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev3);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 469. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3657

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(ev4);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 470. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress.c` line 3660

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_free(evsig);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 471. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress.c` line 3215

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
char *mem = malloc(len+16);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 472. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress.c` line 3225

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
return dummy_malloc(len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 473. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress.c` line 3228

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
mem = realloc(mem, len+16);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 474. [HIGH] Use-after-free pattern

**CWE-416** | `test/test-dumpevents.c` line 175

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 475. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `test/regress_testutils.c` line 406

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(buf, s);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 476. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_testutils.c` line 170

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evconnlistener_free(listener);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 477. [MEDIUM] Large stack allocation (potential stack overflow)

**CWE-770** | `test/regress_testutils.c` line 401

alloca() or large fixed VLA on stack. If size is attacker-controlled or too large, stack overflow corrupts adjacent frames.

```
char buf[16384];
```

**Fix:** Use heap allocation (malloc) for large or variable-sized buffers. Enforce a size cap before alloca().
---

### 478. [CRITICAL] Command injection via shell=True

**CWE-78** | `test-export/test-export.py` line 29

User input passed to a shell command. Attacker can execute arbitrary OS commands.

```
p = subprocess.Popen(cmd, shell=True)
```

**Fix:** Use subprocess.run(['cmd', arg], shell=False). Never build shell strings from input.
---

### 479. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-connect.c` line 124

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 480. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-connect.c` line 125

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 481. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-connect.c` line 126

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(proxy);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 482. [HIGH] Use-after-free pattern

**CWE-416** | `sample/http-connect.c` line 127

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(location);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 483. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `test/regress_http.c` line 2288

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(local.sun_path, path);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 484. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `test/regress_http.c` line 2318

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(local.sun_path, path);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 485. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_http.c` line 725

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(buf, "Hello, %s!", "127.0.0.1");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 486. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_http.c` line 2469

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(evhttp_request_get_output_buffer(req), POST_DATA);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 487. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_http.c` line 2489

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(evhttp_request_get_output_buffer(req), POST_DATA);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 488. [CRITICAL] Format string vulnerability

**CWE-134** | `test/regress_http.c` line 2607

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
evbuffer_add_printf(evhttp_request_get_output_buffer(req), PUT_DATA);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 489. [HIGH] Integer overflow in size calculation

**CWE-190** | `test/regress_http.c` line 1708

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
struct evhttp_connection **evcons = calloc(BACKLOG_SIZE + 1, sizeof(*evcons));
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 490. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 348

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 491. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 446

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 492. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 473

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 493. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 497

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 494. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 504

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(state);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 495. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 540

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 496. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 641

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 497. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 664

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 498. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 687

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 499. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 690

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 500. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 728

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 501. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 770

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 502. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 828

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 503. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 863

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 504. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 865

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 505. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 924

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 506. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 963

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 507. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 967

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 508. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 998

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 509. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1038

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 510. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1042

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 511. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1133

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 512. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1170

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 513. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1172

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 514. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1295

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 515. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1296

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 516. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1297

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev3);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 517. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1298

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev4);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 518. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1300

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 519. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1320

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(result1);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 520. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1322

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(result2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 521. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1324

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(result3);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 522. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1326

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(result4);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 523. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1467

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 524. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1469

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 525. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1574

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 526. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1576

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 527. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1631

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 528. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1633

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 529. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1699

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 530. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1701

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(orig);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 531. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1906

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 532. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1908

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 533. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1913

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(inactive_http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 534. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 1915

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(inactive_base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 535. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2130

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 536. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2135

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 537. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2137

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 538. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2196

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 539. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2271

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 540. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2273

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 541. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2413

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 542. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2415

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(myhttp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 543. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2417

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 544. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2499

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 545. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2500

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 546. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2536

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 547. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2615

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 548. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2616

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 549. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2653

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 550. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2736

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 551. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2738

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 552. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2847

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 553. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2849

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 554. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2874

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(myhttp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 555. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 2877

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(myhttp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 556. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3116

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);				\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 557. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3128

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);				\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 558. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3184

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 559. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3195

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 560. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3234

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 561. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3246

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 562. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3257

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 563. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3268

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 564. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3279

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 565. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3290

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 566. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3301

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 567. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3312

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 568. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3323

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 569. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3334

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 570. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3345

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 571. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3356

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 572. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3367

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 573. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3378

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 574. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3389

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 575. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3400

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 576. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3411

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 577. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3423

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 578. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3435

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 579. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3447

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 580. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3459

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 581. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3471

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 582. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3492

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_uri_free(uri);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 583. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3516

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);					\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 584. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3517

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s2);					\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 585. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3526

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);					\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 586. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3534

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);					\
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 587. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3559

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 588. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3568

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 589. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3585

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 590. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3592

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 591. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3602

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 592. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3604

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(s2);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 593. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3646

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 594. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3649

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 595. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3655

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
event_base_free(base);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 596. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3738

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 597. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3744

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 598. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3871

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 599. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 3968

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 600. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4016

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 601. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4018

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 602. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4055

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 603. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4095

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 604. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4097

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 605. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4140

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 606. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4176

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 607. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4178

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 608. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4222

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 609. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4224

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 610. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4295

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(reply);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 611. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4297

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 612. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4299

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 613. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4353

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 614. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4354

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 615. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4370

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 616. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4394

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 617. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4512

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 618. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4514

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 619. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4598

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 620. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4608

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 621. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4611

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 622. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4631

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 623. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4741

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 624. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4791

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(escaped);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 625. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4807

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(escaped);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 626. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4809

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 627. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4858

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 628. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4862

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 629. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4948

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 630. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 4950

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 631. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5086

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 632. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5088

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 633. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5090

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(long_str);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 634. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5144

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 635. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5146

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 636. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5148

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(long_str);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 637. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5188

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(evb);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 638. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5305

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 639. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5412

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 640. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5414

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 641. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5480

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 642. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5482

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 643. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5499

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 644. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5515

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 645. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5517

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_request_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 646. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5549

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 647. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5592

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 648. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5594

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 649. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5596

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evbuffer_free(body);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 650. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5711

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 651. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5753

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 652. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5755

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 653. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5933

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_connection_free(evcon);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 654. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5935

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 655. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5982

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bufferevent_free(bev);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 656. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 5986

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 657. [HIGH] Use-after-free pattern

**CWE-416** | `test/regress_http.c` line 6053

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
evhttp_free(http);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 658. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_http.c` line 512

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct chunk_req_state *state = malloc(sizeof(struct chunk_req_state));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 659. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_http.c` line 1193

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
*output = strdup(buf);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 660. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_http.c` line 1708

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
struct evhttp_connection **evcons = calloc(BACKLOG_SIZE + 1, sizeof(*evcons));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 661. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_http.c` line 3563

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
s = malloc(6 + 1 /* NUL byte */);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 662. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_http.c` line 4999

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
long_str = malloc(size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 663. [HIGH] Missing NULL check after allocation

**CWE-476** | `test/regress_http.c` line 5124

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
long_str = malloc(size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---
