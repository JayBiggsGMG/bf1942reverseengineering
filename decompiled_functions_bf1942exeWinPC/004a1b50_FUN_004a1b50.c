// Function: FUN_004a1b50
// Address: 004a1b50


int __fastcall FUN_004a1b50(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x110000) == 0x100000) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x3c))();
    FUN_0040d2e0(*(undefined4 *)(param_1 + 0xf4),uVar1);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffefffff;
  }
  return param_1 + 0xa4;
}


