// Function: FUN_0045f6d0
// Address: 0045f6d0


void __thiscall FUN_0045f6d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*DAT_009a9468 + 0x78))((undefined4 *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x78) = unaff_retaddr;
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0x80) = param_3;
  return;
}


