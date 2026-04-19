// Function: FUN_00450620
// Address: 00450620


void __fastcall FUN_00450620(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  local_4 = param_1;
  FUN_0063cfb0(&local_4,uVar2,puVar1);
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


