// Function: FUN_007f1bb0
// Address: 007f1bb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_007f1bb0(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  float fStack_8;
  
  if (param_2 == 0) {
    return (float10)_DAT_008c41ac;
  }
  if (param_3 != (int *)0x0) {
    iVar2 = 0;
    iVar1 = (**(code **)(*param_3 + 0x60))(param_1,param_4,0);
    while (iVar1 != 0) {
      (**(code **)(*param_1 + 0x74))(iVar1,*(undefined4 *)(unaff_EBX + 4),&stack0xffffffe0);
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(*param_3 + 0x60))(param_1,param_4,iVar2);
    }
    return (float10)fStack_8;
  }
  return (float10)_DAT_008c41ac;
}


