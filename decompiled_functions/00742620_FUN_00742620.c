// Function: FUN_00742620
// Address: 00742620


void __thiscall FUN_00742620(int param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  
  if (*(undefined4 **)(param_1 + 0x80) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x80))(1);
    *(undefined4 *)(param_1 + 0x80) = unaff_retaddr;
    return;
  }
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}


