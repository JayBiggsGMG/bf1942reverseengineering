// Function: FUN_00485c50
// Address: 00485c50


void __thiscall FUN_00485c50(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint local_108;
  int local_104;
  undefined1 local_100 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  uVar1 = param_2;
  if (0x7f < param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "TBM: group nr out of range!");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  piVar3 = (int *)FUN_007444a0(&local_108,&param_2);
  if (*piVar3 == *(int *)(param_1 + 0x58)) {
    iVar2 = FUN_0045baf0(0x44);
    if (iVar2 == 0) {
      return;
    }
    local_104 = FUN_00485bc0();
    if (local_104 == 0) {
      return;
    }
    local_108 = uVar1;
    FUN_00547180(local_100,&local_108);
  }
  *(uint *)(param_1 + 0x60) = uVar1;
  return;
}


