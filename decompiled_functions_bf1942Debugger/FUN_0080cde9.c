/*
 * Program: BF1942_r.exe
 * Function: FUN_0080cde9
 * Entry: 0080cde9
 * Naming: address-based
 */


void FUN_0080cde9(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [8];
  undefined4 uStack_118;
  undefined4 uStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 8))();
  if (iVar1 < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\BotBehaviourManager.cpp");
    pbStack_110 = local_3c;
    uStack_114 = 2;
    uStack_118 = 0x80ce3e;
    iVar1 = FUN_006018db();
    pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x80ce4d;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Illegal behaviour id");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
    thunk_FUN_00482078(param_1 + 1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 * 0x1c + *(int *)(in_ECX + 0x2c)),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    piVar2 = (int *)FUN_00809db6();
    *piVar2 = param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


