/*
 * Program: Battlefield 1942
 * Function: _WriteCharsToErrorConsole
 * Entry: 007ee4fc
 * Naming: semantic
 */


ssize_t _WriteCharsToErrorConsole(void *param_1,size_t param_2)

{
  ssize_t sVar1;
  
  sVar1 = _write(2,param_1,param_2);
  return sVar1;
}


