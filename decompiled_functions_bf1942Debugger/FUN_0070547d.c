/*
 * Program: BF1942_r.exe
 * Function: FUN_0070547d
 * Entry: 0070547d
 * Naming: address-based
 */


void FUN_0070547d(void)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x10c) != '\0') {
    (**(code **)(*DAT_00c549c8 + 0x4c))(0);
    iVar1 = *DAT_00c549c8;
    pcVar2 = (char *)(**(code **)(*DAT_00c54454 + 100))(&DAT_00af41bc,in_ECX + 200);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_3c,pcVar2);
    uVar4 = std::operator+(local_20,pbVar3);
    uVar4 = (**(code **)(iVar1 + 0x10))(uVar4);
    FUN_0070518e(uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    (**(code **)(*DAT_00c549c8 + 0x4c))(0xffffffff);
  }
  return;
}


