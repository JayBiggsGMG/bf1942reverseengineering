/*
 * Program: BF1942_r.exe
 * Function: FUN_00772fd2
 * Entry: 00772fd2
 * Naming: address-based
 */


void FUN_00772fd2(void)

{
  char *pcVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  UINT uType;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (in_EDX);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (in_ECX);
  FUN_00601cbf(local_20,"Failed to register: %s in %s",pcVar2,pcVar1);
  uType = 0;
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  MessageBoxA((HWND)0x0,"Error RegisterData",pcVar1,uType);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


