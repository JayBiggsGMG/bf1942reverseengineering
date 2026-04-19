// Function: FUN_00567070
// Address: 00567070


void __fastcall FUN_00567070(undefined4 *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x7c];
  *param_1 = &PTR_LAB_008fba20;
  param_1[1] = &PTR_LAB_008fba10;
  param_1[0x79] = &PTR_LAB_008fb9ec;
  if (puVar1 != (undefined4 *)param_1[0x7d]) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar1
      ;
      if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        FUN_0045bb60(this);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)param_1[0x7d]);
  }
  if (param_1[0x7c] != 0) {
    FUN_0045bb60(param_1[0x7c]);
  }
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  FUN_004bd100();
  return;
}


