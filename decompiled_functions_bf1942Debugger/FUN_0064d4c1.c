/*
 * Program: BF1942_r.exe
 * Function: FUN_0064d4c1
 * Entry: 0064d4c1
 * Naming: address-based
 */


void FUN_0064d4c1(void)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"dice.ref2.rend.Window.Win32");
  uVar1 = thunk_FUN_0042fffd(0x474b54fe,local_20,&LAB_0064d479);
  thunk_FUN_0046dd5b(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


