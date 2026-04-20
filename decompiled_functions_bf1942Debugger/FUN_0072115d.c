/*
 * Program: BF1942_r.exe
 * Function: FUN_0072115d
 * Entry: 0072115d
 * Naming: address-based
 */


void FUN_0072115d(uint param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_00601d45();
  if (cVar1 == '\0') {
    iVar3 = *DAT_00c549c8;
    uVar2 = std::operator+((char *)local_20,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)"texture/");
    iVar3 = (**(code **)(iVar3 + 0x10))(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (iVar3 != 0) {
      FUN_005ee041(iVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(in_ECX + 0x4c) + param_1 * 0x1c),param_2);
      if (*(uint *)(in_ECX + 0x68) <= param_1) {
        *(uint *)(in_ECX + 0x68) = param_1 + 1;
      }
    }
  }
  return;
}


