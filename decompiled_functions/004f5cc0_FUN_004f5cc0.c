// Function: FUN_004f5cc0
// Address: 004f5cc0


undefined4 __thiscall FUN_004f5cc0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_1[-0x34];
  iVar4 = 1;
  if (1 < *(int *)(iVar1 + 0x38c)) {
    do {
      iVar2 = (**(code **)(*param_1 + 0x14))(iVar4);
      if (iVar2 == param_2) {
        uVar3 = (**(code **)(*param_1 + 0x1c))(iVar4);
        return uVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar1 + 0x38c));
  }
  return 0;
}


