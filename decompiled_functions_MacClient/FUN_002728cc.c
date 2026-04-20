/*
 * Program: Battlefield 1942
 * Function: FUN_002728cc
 * Entry: 002728cc
 * Naming: address-based
 */


undefined8 FUN_002728cc(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined2 local_30;
  undefined4 local_2c;
  
  if ((int)param_3 < 5) {
    uVar1 = 4;
  }
  else {
    FUN_00271f24();
    uVar1 = _SBServerListFindServerByIP(param_1,local_2c,local_30);
    if ((int)uVar1 == -1) {
      uVar2 = _SBAllocServer(param_1,local_2c,local_30);
      iVar3 = _SBIsNullServer();
      if (iVar3 != 0) {
        return 5;
      }
    }
    else {
      uVar2 = _SBServerListNth(param_1,uVar1);
    }
    iVar3 = FUN_00271fa4(param_1,uVar2,param_2,param_3,0);
    if (iVar3 < 0) {
      uVar1 = 4;
    }
    else {
      if ((int)uVar1 == -1) {
        _SBServerListAppendServer(param_1,uVar2);
      }
      (**(code **)(param_1 + 0x480))(param_1,1,uVar2,*(undefined4 *)(param_1 + 0x484));
      uVar1 = 0;
    }
  }
  return uVar1;
}


