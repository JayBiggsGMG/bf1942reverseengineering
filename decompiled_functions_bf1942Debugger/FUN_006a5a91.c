/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5a91
 * Entry: 006a5a91
 * Naming: address-based
 */


undefined4 FUN_006a5a91(void)

{
  char cVar1;
  uint _Count;
  char *_Source;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_a8;
  uint local_a7;
  char local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  local_a7 = local_a7 & 0xffff0fff | 0xa000;
  local_a8 = 1;
  FUN_006a58cd(local_20);
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     (local_20);
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_20);
  strncpy(local_a0,_Source,_Count);
  cVar1 = (**(code **)(**(int **)(in_ECX + 0x5c) + 4))(&local_a8,0x88);
  if (cVar1 == '\0') {
    uVar2 = 6;
  }
  else {
    uVar2 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


