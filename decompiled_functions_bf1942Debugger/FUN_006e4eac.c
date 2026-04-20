/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4eac
 * Entry: 006e4eac
 * Naming: address-based
 */


bool FUN_006e4eac(undefined4 param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *lpFileName;
  BOOL BVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_006e48db(local_20,param_1);
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  BVar1 = DeleteFileA(lpFileName);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return BVar1 != 0;
}


