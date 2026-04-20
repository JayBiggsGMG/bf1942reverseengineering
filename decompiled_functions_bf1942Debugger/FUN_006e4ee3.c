/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4ee3
 * Entry: 006e4ee3
 * Naming: address-based
 */


bool FUN_006e4ee3(undefined4 param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *lpNewFileName;
  char *lpExistingFileName;
  BOOL BVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006e48db(local_3c,param_2);
  lpNewFileName =
       std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                 (pbVar1);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006e48db(local_20,param_1);
  lpExistingFileName =
       std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                 (pbVar1);
  BVar2 = MoveFileA(lpExistingFileName,lpNewFileName);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return BVar2 != 0;
}


