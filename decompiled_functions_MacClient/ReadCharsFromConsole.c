/*
 * Program: Battlefield 1942
 * Function: _ReadCharsFromConsole
 * Entry: 007ee528
 * Naming: semantic
 */


ssize_t _ReadCharsFromConsole(void *param_1,size_t param_2)

{
  ssize_t sVar1;
  
  sVar1 = _read(0,param_1,param_2);
  return sVar1;
}


