/*
 * Program: BF1942_r.exe
 * Function: FUN_005e14a1
 * Entry: 005e14a1
 * Naming: address-based
 */


void FUN_005e14a1(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)in_ECX[0x7c];
  *in_ECX = &PTR_LAB_00b5d748;
  in_ECX[1] = &PTR_LAB_00b5d738;
  in_ECX[0x79] = &PTR_LAB_00b5d714;
  if (puVar1 != (undefined4 *)in_ECX[0x7d]) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar1
      ;
      if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        thunk_FUN_00494f3a(this);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)in_ECX[0x7d]);
  }
  FUN_005e112d();
  FUN_0052b16f();
  return;
}


