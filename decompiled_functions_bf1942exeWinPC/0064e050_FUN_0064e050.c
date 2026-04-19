// Function: FUN_0064e050
// Address: 0064e050


void __fastcall FUN_0064e050(int param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*DAT_009a99dc + 0x10))(param_1 + 0x2c);
  uVar1 = (**(code **)(*DAT_009a99dc + 0xc))(param_1 + 0x2c);
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  return;
}


