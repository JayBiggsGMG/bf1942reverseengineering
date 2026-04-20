/*
 * Program: Battlefield 1942
 * Function: ___StringWrite
 * Entry: 007985a4
 * Naming: semantic
 */


undefined8 ___StringWrite(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = param_1[2];
  sVar2 = param_1[1] - iVar1;
  if (iVar1 + param_3 <= (uint)param_1[1]) {
    sVar2 = param_3;
  }
  _memcpy((void *)(*param_1 + iVar1),param_2,sVar2);
  param_1[2] = param_1[2] + sVar2;
  return 1;
}


