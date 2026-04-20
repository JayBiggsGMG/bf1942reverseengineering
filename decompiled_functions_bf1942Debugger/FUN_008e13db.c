/*
 * Program: BF1942_r.exe
 * Function: FUN_008e13db
 * Entry: 008e13db
 * Naming: address-based
 */


bool FUN_008e13db(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*in_ECX + 0x10))();
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"lhs && rhs");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\IAIObject.cpp");
    FUN_006018db(3,local_3c,0x16,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (iVar1 == iVar2) {
    bVar3 = true;
  }
  else {
    iVar1 = thunk_FUN_0046e067();
    if (iVar1 == 0) {
      bVar3 = false;
    }
    else {
      iVar2 = thunk_FUN_0046e067();
      bVar3 = iVar1 == iVar2;
    }
  }
  return bVar3;
}


