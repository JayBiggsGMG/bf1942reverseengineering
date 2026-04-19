// Function: FUN_00653120
// Address: 00653120


void __thiscall FUN_00653120(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  piVar1 = *(int **)(param_1 + 0x18);
  local_fc = (int *)*piVar1;
  while( true ) {
    if (local_fc == piVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Couldn\'t remove PatchTerrainShader from shader list");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      return;
    }
    if (local_fc[10] == param_2) break;
    FUN_006022e0();
  }
  FUN_00721470(&local_fc,local_fc);
  return;
}


