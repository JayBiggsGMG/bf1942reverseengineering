// Function: FUN_0054cc00
// Address: 0054cc00


void __thiscall FUN_0054cc00(int param_1)

{
  char *_Str2;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 local_108;
  int local_104;
  undefined1 local_100 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  iVar1 = _stricmp("none",_Str2);
  if (iVar1 == 0) {
    local_108 = in_stack_0000002c;
    local_104 = 0;
    FUN_004b3ed0(local_100,&local_108);
    goto LAB_0054cd7d;
  }
  iVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(&stack0x00000004);
  if (iVar1 == 0) goto LAB_0054cd7d;
  piVar2 = (int *)FUN_0063c8a0(&local_108,&stack0x0000002c);
  if (*piVar2 == *(int *)(param_1 + 0x1d8)) {
    iVar3 = FUN_0045baf0(0x18);
    if (iVar3 == 0) {
      local_104 = 0;
LAB_0054ccbc:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Unable to allocate memory!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    }
    else {
      local_104 = FUN_0054cbb0();
      if (local_104 == 0) goto LAB_0054ccbc;
    }
    local_108 = in_stack_0000002c;
    FUN_004b3ed0(local_100,&local_108);
  }
  FUN_0054cb10(iVar1);
  FUN_0054cb50(in_stack_00000020,in_stack_00000024,in_stack_00000028);
LAB_0054cd7d:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


