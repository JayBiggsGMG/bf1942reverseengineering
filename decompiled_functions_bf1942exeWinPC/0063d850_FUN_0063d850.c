// Function: FUN_0063d850
// Address: 0063d850


void __fastcall FUN_0063d850(int param_1)

{
  undefined4 *puVar1;
  
  FUN_0063d430(param_1);
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
  }
  for (; puVar1 != *(undefined4 **)(param_1 + 0x10); puVar1 = (undefined4 *)*puVar1) {
  }
  return;
}


