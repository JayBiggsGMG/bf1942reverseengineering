// Function: FUN_004f7a80
// Address: 004f7a80


undefined4 __thiscall FUN_004f7a80(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  piVar1 = *(int **)(param_1 + 300);
  iVar3 = 0;
  while( true ) {
    if (piVar1 == *(int **)(param_1 + 0x130)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar3 = FUN_005821a0(4,local_dc,0,local_f8);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "getWeaponFromId not found:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_2);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      return 0;
    }
    if (*(int *)(*piVar1 + 0x48) == param_2) break;
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + 1;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 0x5c))(iVar3);
  return uVar2;
}


