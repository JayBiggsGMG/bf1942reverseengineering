// Original: wasBlockingError
// Cleaned: wasBlockingError
// Address: 0x0841B520


/* dice::ref2::io::(anonymous namespace)::wasBlockingError() */

bool dice::ref2::io::(anonymous_namespace)::wasBlockingError(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return *piVar1 == 0xb;
}

