/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b7fb
 * Entry: 0056b7fb
 * Naming: address-based
 */


void FUN_0056b7fb(void)

{
  int in_ECX;
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x278);
  local_8 = 2;
  do {
    FUN_006ae546(*puVar1);
    puVar1 = puVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(int *)(in_ECX + 0x5ac) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"FaceLook");
    FUN_0056b222(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return;
}


