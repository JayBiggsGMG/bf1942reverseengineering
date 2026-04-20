/*
 * Program: BF1942_r.exe
 * Function: FUN_004a06ee
 * Entry: 004a06ee
 * Naming: address-based
 */


undefined1 FUN_004a06ee(int param_1)

{
  undefined1 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"ENVMAP_G_.rcm");
    uVar1 = (**(code **)(*DAT_00c549c8 + 0x14))(local_20,*(undefined4 *)(in_ECX + 0x100));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    uVar1 = (**(code **)(*DAT_00c549c8 + 0x14))(param_1,*(undefined4 *)(in_ECX + 0x100));
  }
  return uVar1;
}


