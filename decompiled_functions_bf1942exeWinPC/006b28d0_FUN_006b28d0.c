// Function: FUN_006b28d0
// Address: 006b28d0


void __thiscall
FUN_006b28d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if (param_2 != -1) {
    FUN_006b2190(&param_2,param_2);
    if (param_2 != *(int *)(param_1 + 0x10)) {
      iVar1 = *(int *)(param_2 + 8);
      *(undefined4 *)(iVar1 + 8) = param_4;
      *(undefined4 *)(iVar1 + 0xc) = param_5;
      if (iVar1 == *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 8)) {
        FUN_006b2280(iVar1);
      }
    }
  }
  return;
}


