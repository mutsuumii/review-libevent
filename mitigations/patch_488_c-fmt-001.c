# Format string vulnerability
# CWE-134 | Severity: CRITICAL
# File: test/regress_http.c line 2607

**Risk:** User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
