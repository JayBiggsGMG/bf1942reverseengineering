// Function: FUN_00722700
// Address: 00722700


void __fastcall FUN_00722700(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    do {
      if (*(undefined4 **)(iVar1 + *param_1) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar1 + *param_1))(1);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 < 0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x0072272c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 7));
  return;
}


