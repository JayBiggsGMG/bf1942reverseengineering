// Function: FUN_00677960
// Address: 00677960


void __fastcall FUN_00677960(int *param_1)

{
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  (**(code **)(*param_1 + 0x58))();
  *(undefined1 *)(param_1 + 3) = 1;
  return;
}


