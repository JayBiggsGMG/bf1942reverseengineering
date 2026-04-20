/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4af4
 * Entry: 006c4af4
 * Naming: address-based
 */


int FUN_006c4af4(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  for (; piVar1 = (int *)(in_ECX + 0x1c), *piVar1 <= param_1; param_1 = param_1 - *piVar1) {
    in_ECX = *(int *)(in_ECX + 8);
    if (in_ECX == 0) goto LAB_006c4b84;
  }
  if (param_1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"index >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Core\\MemoryPoolIndexable.cpp");
    FUN_006018db(3,local_3c,0x90,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  cVar2 = FUN_006c4986(param_1);
  if (cVar2 == '\0') {
LAB_006c4b84:
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x18) * param_1 + *(int *)(in_ECX + 0x20);
  }
  return iVar3;
}


