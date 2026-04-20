/*
 * Program: BF1942_r.exe
 * Function: FUN_005f5274
 * Entry: 005f5274
 * Naming: address-based
 */


void FUN_005f5274(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)((int)in_ECX + 0xd1) == '\0') {
    *(char *)((int)in_ECX + 0xd1) = '\x01';
    if (*(int *)(in_ECX[4] + 0x50) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"!m_object->getParent()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldPhysics\\Response.cpp");
      iVar1 = FUN_006018db(3,local_3c,0x6b,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "setDirtyNextToCheck on non root parent!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    do {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x44))();
      (**(code **)(*in_ECX + 0x4c))();
      in_ECX = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}


