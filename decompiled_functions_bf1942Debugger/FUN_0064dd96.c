/*
 * Program: BF1942_r.exe
 * Function: FUN_0064dd96
 * Entry: 0064dd96
 * Naming: address-based
 */


void FUN_0064dd96(void)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"dice.ref2.io.InputDeviceManager.DX8");
  uVar1 = thunk_FUN_0042fffd(0x72ed200,local_20,&LAB_0064dd4e);
  thunk_FUN_0046dd5b(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


