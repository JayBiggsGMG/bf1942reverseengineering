// Function: FUN_0054eb50
// Address: 0054eb50


void __thiscall
FUN_0054eb50(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (uVar1 == 0) {
    (**(code **)(*(int *)(param_1 + -0x11c) + 0x28))(1,0);
  }
  else {
    (**(code **)(*(int *)(param_1 + -0x11c) + 0x28))(0,1);
    FUN_00508d40();
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + -0x11c) + 0x24))(DAT_00903490,DAT_00903518);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0054ebc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0xc))(*(undefined4 *)(param_1 + 0x10));
      return;
    }
  }
  return;
}


