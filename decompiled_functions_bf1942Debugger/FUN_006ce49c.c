/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce49c
 * Entry: 006ce49c
 * Naming: address-based
 */


void FUN_006ce49c(void)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x40),0,*(uint *)npos_exref);
  for (puVar3 = *(undefined4 **)(in_ECX + 0x1c); puVar3 != *(undefined4 **)(in_ECX + 0x20);
      puVar3 = puVar3 + 1) {
    pcVar1 = (char *)(**(code **)(*(int *)*puVar3 + 0x10))(&DAT_00af4358);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_20,pcVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x40),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_00601da1();
  return;
}


