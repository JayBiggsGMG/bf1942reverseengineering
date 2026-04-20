/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b27b
 * Entry: 0088b27b
 * Naming: address-based
 */


void FUN_0088b27b(undefined4 *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,(char *)&PTR_LAB_00b49cc0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\BFEnvironment.cpp");
    FUN_006018db(3,local_3c,0x116,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  cVar1 = (**(code **)*in_EDX)();
  if ((cVar1 == '\0') &&
     (((param_2 == '\0' || (param_1 == (undefined4 *)0x0)) ||
      (cVar1 = (**(code **)*param_1)(), cVar1 == '\0')))) {
    iVar2 = FUN_0088b240();
    while ((iVar2 != 0 && (iVar3 = FUN_0088b27b(param_1,1), iVar3 == 0))) {
      iVar2 = *(int *)(iVar2 + 0x54);
    }
  }
  return;
}


