// Function: FUN_005f7cd0
// Address: 005f7cd0


undefined4 FUN_005f7cd0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*DAT_0097d768 + 0x2c))(param_1);
  if (iVar2 != 0) {
    FUN_00583840();
    cVar1 = FUN_00583a20(param_1,0,2,0);
    if (cVar1 != '\0') {
      uVar4 = 0;
      uVar3 = FUN_00474ca0(iVar2,0);
      FUN_005f7a80(uVar3,iVar2,uVar4);
      FUN_00583850();
      return 1;
    }
    FUN_00583850();
  }
  return 0;
}


