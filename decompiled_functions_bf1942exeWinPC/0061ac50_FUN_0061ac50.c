// Function: FUN_0061ac50
// Address: 0061ac50


void __fastcall
FUN_0061ac50(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char *pcVar2;
  uint unaff_EDI;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(*param_1 + 0xc))(&local_4,4);
  if (0 < (int)unaff_EDI) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
              (param_2,unaff_EDI);
    iVar1 = *param_1;
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_2,0);
    (**(code **)(iVar1 + 0xc))(pcVar2,unaff_EDI);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (param_2,0,*(uint *)npos_exref);
  return;
}


