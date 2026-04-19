// Function: FUN_00802250
// Address: 00802250


void __thiscall FUN_00802250(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xe4) + uVar1 * 4) != 0) {
        FUN_00803920(param_2,param_3);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  return;
}


