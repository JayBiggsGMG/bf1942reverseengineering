/*
 * Program: Battlefield 1942
 * Function: FUN_00272240
 * Entry: 00272240
 * Naming: address-based
 */


undefined8 FUN_00272240(undefined8 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar4;
  int iVar5;
  undefined8 uVar3;
  undefined2 local_30 [2];
  undefined4 local_2c [11];
  
  if (param_3 < 1) {
    uVar2 = 0;
  }
  else {
    bVar1 = *param_2;
    iVar4 = FUN_00271d2c(bVar1);
    if (param_3 < iVar4) {
      uVar2 = 0;
    }
    else {
      if (((bVar1 & 0x40) != 0) &&
         (iVar5 = FUN_00271e1c(param_1,param_2 + iVar4,param_3 - iVar4), iVar5 == 0)) {
        return 0;
      }
      if (((bVar1 & 0x80) == 0) ||
         (iVar4 = FUN_00271d68(param_2 + iVar4,param_3 - iVar4), iVar4 != 0)) {
        iVar4 = _memcmp(param_2 + 1,s__007c0594,4);
        if (iVar4 == 0) {
          uVar2 = 0xffffffffffffffff;
        }
        else {
          FUN_00271f24(param_1,param_2,param_3,local_2c,local_30);
          uVar3 = _SBAllocServer(param_1,local_2c[0],local_30[0]);
          iVar4 = _SBIsNullServer();
          if (iVar4 == 0) {
            uVar2 = FUN_00271fa4(param_1,uVar3,param_2,param_3,1);
            _SBServerListAppendServer(param_1,uVar3);
          }
          else {
            uVar2 = 0xfffffffffffffffe;
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


