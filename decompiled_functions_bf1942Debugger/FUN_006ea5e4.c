/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea5e4
 * Entry: 006ea5e4
 * Naming: address-based
 */


int FUN_006ea5e4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\IoFile\\FlatArchive.cpp");
      FUN_006018db(3,local_3c,0x521,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    iVar2 = *(int *)(in_ECX + 0x2c);
    uVar1 = **(uint **)(in_ECX + 0xc);
    if (uVar1 < (uint)(iVar2 + param_2)) {
      param_2 = uVar1 - iVar2;
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x10) + 0x28))
              (0,(*(uint **)(in_ECX + 0xc))[2] + iVar2);
    iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x10) + 0x10))(param_1,param_2);
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + iVar2;
  }
  return iVar2;
}


