/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2de2
 * Entry: 007a2de2
 * Naming: address-based
 */


undefined4 FUN_007a2de2(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xac) != *(int *)(in_ECX + 0x10))) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
    if (piVar3 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMenu\\SpawnInterface.cpp");
      iVar4 = FUN_006018db(0,local_3c,0x13b,local_20);
      iVar1 = *(int *)(in_ECX + 0x10);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "<Client> Setting team: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      (**(code **)(*piVar3 + 0x34))(*(undefined4 *)(in_ECX + 0x10));
      *(undefined4 *)(in_ECX + 0x18) = 0;
      thunk_FUN_004a9cde();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


