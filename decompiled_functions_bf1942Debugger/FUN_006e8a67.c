/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8a67
 * Entry: 006e8a67
 * Naming: address-based
 */


undefined4 FUN_006e8a67(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"buffer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    FUN_006018db(3,local_3c,0x240,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  sVar1 = *(short *)(*(int *)(in_ECX + 0xc) + 0x22);
  if (sVar1 == 0) {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_1,param_2);
  }
  else if (sVar1 == 8) {
    uVar2 = FUN_006e8289(param_1,param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


