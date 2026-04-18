// Function: FUN_0057abd0
// Address: 0057abd0


int * __thiscall FUN_0057abd0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_retaddr;
  
  if (param_4 < 0) {
    param_4 = 0;
    iVar2 = (**(code **)(*param_1 + 0x18))(0);
    while (iVar2 != 0) {
      param_4 = param_4 + 1;
      iVar2 = (**(code **)(*param_1 + 0x18))(param_4);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x18))(param_4);
    if (iVar2 != 0) {
      return (int *)0x0;
    }
  }
  uVar3 = FUN_00502e60();
  cVar1 = FUN_00502f00(param_2,uVar3 % (uint)param_1[10]);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x54))();
    return (int *)0x0;
  }
  piVar4 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(unaff_retaddr,DAT_008dcbf8,0);
  if (piVar4 == (int *)0x0) {
    (**(code **)(*param_1 + 0x54))(0);
    return (int *)0x0;
  }
  (**(code **)(*piVar4 + 0x14))(param_2);
  (**(code **)(*piVar4 + 0x48))(param_4);
  (**(code **)(*param_1 + 0xc))(piVar4);
  return piVar4;
}


