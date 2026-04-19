// Function: FUN_007416b0
// Address: 007416b0


undefined4 __thiscall
FUN_007416b0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = DAT_00a89cd8;
  iVar4 = 0;
  uVar3 = *(int *)(param_1 + 0x10) + 2;
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    uVar3 = 4 - uVar3;
  }
  else {
    uVar3 = uVar3 & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
  }
  FUN_00741590(uVar3,param_2,param_3,param_4);
  do {
    local_8 = *param_3;
    local_4 = param_3[1];
    cVar2 = (**(code **)(*piVar1 + 0x84))(param_2,&local_8);
    if (cVar2 != '\0') {
      return 1;
    }
    FUN_00741590(uVar3,param_2,param_3,param_4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x14);
  return 0;
}


