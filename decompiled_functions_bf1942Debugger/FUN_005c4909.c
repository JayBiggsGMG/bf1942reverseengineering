/*
 * Program: BF1942_r.exe
 * Function: FUN_005c4909
 * Entry: 005c4909
 * Naming: address-based
 */


void FUN_005c4909(void)

{
  char *_Str2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  iVar1 = _stricmp("none",_Str2);
  if (iVar1 == 0) {
    in_stack_00000028 = 0;
    in_stack_00000024 = in_stack_0000002c;
    FUN_005c47b9(&local_c,&stack0x00000024);
  }
  else {
    local_10 = (**(code **)(*DAT_00c285d8 + 0x2c))(&stack0x00000004);
    if (local_10 != 0) {
      piVar2 = (int *)FUN_0052a003(&local_8,&stack0x0000002c);
      if (*piVar2 == *(int *)(in_ECX + 0x1d8)) {
        iVar1 = thunk_FUN_00494e6c(0x18);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_005c48f5();
        }
        if (iVar1 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"Engine\\WorldObjTemplBase\\SimpleObjectTemplate.cpp");
          iVar3 = FUN_006018db(4,local_54,0x1b9,local_38);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Unable to allocate memory!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        }
        local_c = in_stack_0000002c;
        local_8 = iVar1;
        FUN_005c47b9(&local_18,&local_c);
      }
      else {
        iVar1 = *(int *)(*piVar2 + 0x10);
      }
      in_stack_0000002c = local_10;
      FUN_005795b1(*(undefined4 *)(iVar1 + 4),&stack0x0000002c);
      local_1c = in_stack_00000020;
      local_18 = in_stack_00000024;
      uStack_14 = in_stack_00000028;
      FUN_005c4777(*(undefined4 *)(iVar1 + 0x10),&local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


