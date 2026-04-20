/*
 * Program: BF1942_r.exe
 * Function: FUN_0081be18
 * Entry: 0081be18
 * Naming: address-based
 */


undefined1 FUN_0081be18(void)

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
  
  piVar1 = (int *)FUN_00819f9b(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x60)) {
    iVar2 = thunk_FUN_00494e6c(0x28);
    if (iVar2 != 0) {
      FUN_00889a1a(&stack0x00000004);
    }
    uVar3 = FUN_008192d0();
    puVar4 = (undefined4 *)FUN_0081bbf5(&stack0x00000004);
    *puVar4 = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x3c),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    *(undefined4 *)(in_ECX + 0x58) = uVar3;
    uVar6 = 1;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\StrategyManager.cpp");
    iVar2 = FUN_006018db(2,local_24,0xf1,local_40);
    pcVar8 = " already exists.";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "The strategy prerequisite ");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    std::operator<<(pbVar5,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar6 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar6;
}


