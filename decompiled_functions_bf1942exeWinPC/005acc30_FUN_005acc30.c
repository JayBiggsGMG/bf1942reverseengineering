// Function: FUN_005acc30
// Address: 005acc30


undefined4 __thiscall FUN_005acc30(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  param_1[7] = param_4;
  (**(code **)(*param_1 + 0x60))(1);
  iVar2 = 0;
  if (0 < param_4) {
    piVar1 = param_1 + 8;
    do {
      if (piVar1[0x16] == 0) {
        *piVar1 = param_2;
      }
      else {
        (**(code **)(*param_1 + 0x50))(iVar2 + 1,param_2);
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
      param_2 = param_2 + 0x1c;
    } while (iVar2 < param_3);
  }
  (**(code **)(*param_1 + 0x48))();
  (**(code **)(*param_1 + 0x4c))(unaff_retaddr);
  return unaff_retaddr;
}


