/*
 * Program: BF1942_r.exe
 * Function: FUN_007a304e
 * Entry: 007a304e
 * Naming: address-based
 */


undefined4 FUN_007a304e(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined1 *)(in_ECX + 0x90) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\SpawnInterface.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x1d6,local_20);
  iVar5 = *(int *)(in_ECX + 0x84);
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "<Client> Setting kit: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  uVar4 = (**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar2 == (int *)0x0) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2b8))(uVar4,*(undefined1 *)(in_ECX + 0x84));
    }
  }
  else {
    (**(code **)(*piVar2 + 0xa8))(uVar4,*(undefined1 *)(in_ECX + 0x84));
  }
  FUN_0077bd38();
  return 1;
}


