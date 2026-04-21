/*
 * Program: Battlefield 1942
 * Function: FUN_0027283c
 * Entry: 0027283c
 * Naming: address-based
 */


undefined8 FUN_0027283c(undefined8 param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined2 local_20 [2];
  undefined4 local_1c [7];
  
  if (param_3 < 6) {
    uVar1 = 4;
  }
  else {
    _memcpy(local_1c,param_2,4);
    _memcpy(local_20,(void *)((int)param_2 + 4),2);
    iVar2 = _SBServerListFindServerByIP(param_1,local_1c[0],local_20[0]);
    if (iVar2 == -1) {
      uVar1 = 0;
    }
    else {
      _SBServerListRemoveAt(param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


