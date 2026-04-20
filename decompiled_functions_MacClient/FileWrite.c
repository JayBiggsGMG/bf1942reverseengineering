/*
 * Program: Battlefield 1942
 * Function: ___FileWrite
 * Entry: 0079854c
 * Naming: semantic
 */


undefined8 ___FileWrite(undefined8 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = _fwrite(param_2,1,param_3,(FILE *)param_1);
  if (param_3 != sVar1) {
    param_1 = 0;
  }
  return param_1;
}


