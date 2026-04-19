// Function: FUN_00671bf0
// Address: 00671bf0


void __thiscall FUN_00671bf0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  piVar4 = *(int **)(param_1 + 0x34);
  while( true ) {
    if (piVar4 == *(int **)(param_1 + 0x38)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Texture not found in list");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      return;
    }
    if (*piVar4 == param_2) break;
    piVar4 = piVar4 + 1;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  piVar3 = piVar4 + 1;
  if (piVar3 != piVar1) {
    iVar2 = (int)piVar4 - (int)piVar3;
    do {
      *(int *)(iVar2 + (int)piVar3) = *piVar3;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -4;
  iVar2 = (**(code **)(*(int *)(*piVar4 + 0x10) + 0x10))();
  DAT_00a5afa0 = DAT_00a5afa0 - iVar2;
  DAT_00a5afa4 = DAT_00a5afa4 + -1;
  return;
}


