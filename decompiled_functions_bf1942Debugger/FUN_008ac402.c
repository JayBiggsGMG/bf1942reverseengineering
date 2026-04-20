/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac402
 * Entry: 008ac402
 * Naming: address-based
 */


void FUN_008ac402(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_005fed92();
  if (iVar1 == 0) {
    uVar2 = FUN_005fed9e();
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x18) = uVar2;
  }
  else {
    iVar1 = FUN_005fed92();
    if (iVar1 == 1) {
      *(undefined4 *)(*(int *)(in_ECX + 4) + 0x18) = 0xffffffff;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIKnowledge\\AIObjectMobile.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x3c,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Unwanted event sent to callback");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return;
}


