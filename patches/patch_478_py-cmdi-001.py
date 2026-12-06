# Command injection via shell=True
# CWE-78 | Severity: CRITICAL
# File: test-export/test-export.py line 29

**Risk:** User input passed to a shell command. Attacker can execute arbitrary OS commands.

**Fix:** Use subprocess.run(['cmd', arg], shell=False). Never build shell strings from input.
