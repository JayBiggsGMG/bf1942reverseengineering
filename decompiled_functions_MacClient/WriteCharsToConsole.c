/*
 * Program: Battlefield 1942
 * Function: _WriteCharsToConsole
 * Entry: 007ee4d0
 * Naming: semantic
 */


ssize_t _WriteCharsToConsole(void *param_1,size_t param_2)

{
  ssize_t sVar1;
  
  sVar1 = _write(1,param_1,param_2);
  return sVar1;
}


