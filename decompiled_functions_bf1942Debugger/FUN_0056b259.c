/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b259
 * Entry: 0056b259
 * Naming: address-based
 */


undefined4 FUN_0056b259(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(in_ECX + 300);
  iVar3 = 0;
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x130)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar3 = FUN_006018db(4,local_3c,0x13ca,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "getWeaponFromId not found:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return 0;
    }
    if (*(int *)(*piVar1 + 0x48) == param_1) break;
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + 1;
  }
  uVar2 = (**(code **)(*(int *)(in_ECX + 0x120) + 0x5c))(iVar3);
  return uVar2;
}


