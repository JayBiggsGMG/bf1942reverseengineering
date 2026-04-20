/*
 * Program: BF1942_r.exe
 * Function: FUN_005f8035
 * Entry: 005f8035
 * Naming: address-based
 */


void FUN_005f8035(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((char)in_ECX[6] == '\0') {
    *(undefined1 *)(in_ECX + 6) = 1;
    if (*(int *)(in_ECX[4] + 0x50) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldPhysics\\StaticResponse.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x30,local_20);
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


