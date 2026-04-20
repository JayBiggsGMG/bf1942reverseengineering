/*
 * Program: BF1942_r.exe
 * Function: FUN_0081bd07
 * Entry: 0081bd07
 * Naming: address-based
 */


undefined1 FUN_0081bd07(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined1 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00819f57(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x28)) {
    iVar2 = thunk_FUN_00494e6c(0x1b8);
    if (iVar2 != 0) {
      FUN_00823e3b(&stack0x00000004);
    }
    uVar3 = FUN_0081923e();
    puVar4 = (undefined4 *)FUN_0081bbba(&stack0x00000004);
    *puVar4 = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 4),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    *(undefined4 *)(in_ECX + 0x20) = uVar3;
    uVar6 = 1;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\StrategyManager.cpp");
    iVar2 = FUN_006018db(2,local_24,99,local_40);
    pcVar8 = " already exists.";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "The strategy ");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    std::operator<<(pbVar5,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 4),"NULL");
    *(undefined4 *)(in_ECX + 0x20) = 0;
    uVar6 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar6;
}


