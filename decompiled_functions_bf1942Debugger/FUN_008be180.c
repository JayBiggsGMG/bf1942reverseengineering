/*
 * Program: BF1942_r.exe
 * Function: FUN_008be180
 * Entry: 008be180
 * Naming: address-based
 */


void FUN_008be180(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00bb2f4c;
  iVar1 = *(int *)(param_1 + 8);
  in_ECX[2] = iVar1;
  in_ECX[3] = 0;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_shared");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPConSharedCondition.cpp");
    FUN_006018db(3,local_3c,0x28,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(int *)(in_ECX[2] + 4) = *(int *)(in_ECX[2] + 4) + 1;
  return;
}


