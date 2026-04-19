// Function: FUN_007a3ad0
// Address: 007a3ad0


void __thiscall FUN_007a3ad0(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  undefined1 local_fc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  local_11c = param_3;
  piVar1 = (int *)FUN_007a38b0(local_fc,&local_11c);
  iVar3 = *piVar1;
  if ((iVar3 != *(int *)(param_5 + 4)) &&
     ((*(int *)(iVar3 + 0x14) == -1 || (*(int *)(iVar3 + 0x14) == param_4)))) {
    iVar2 = *(int *)(iVar3 + 0x10);
    if (param_2 < *(int *)(iVar3 + 0x10)) {
      iVar2 = param_2;
    }
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar2 <= *(int *)(param_1 + 0x28)) {
      iVar3 = iVar2;
    }
    (**(code **)(*param_3 + 0x14))(iVar3,local_118);
    switch(iVar3) {
    case 2:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),local_118
                     );
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  return;
}


