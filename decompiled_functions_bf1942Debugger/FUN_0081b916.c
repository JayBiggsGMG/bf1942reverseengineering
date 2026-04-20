/*
 * Program: BF1942_r.exe
 * Function: FUN_0081b916
 * Entry: 0081b916
 * Naming: address-based
 */


undefined1 FUN_0081b916(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined1 uVar6;
  undefined4 in_stack_0000003c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [24];
  undefined4 local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00819fdf(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x70)) {
    iVar2 = thunk_FUN_00494e6c(0x60);
    if (iVar2 != 0) {
      FUN_00889a71(&stack0x00000004,&stack0x00000020,0xffffffff,in_stack_0000003c);
    }
    uVar3 = FUN_008194e0();
    in_stack_0000003c = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004);
    local_10 = uVar3;
    FUN_008193d8(local_2c);
    puVar4 = (undefined4 *)FUN_0081aed0(local_c,local_4c);
    *(undefined4 *)(in_ECX + 0x68) = *puVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_0081a1d4(*(undefined4 *)(in_ECX + 0x7c),&stack0x0000003c);
    uVar6 = 1;
  }
  else {
    *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AI\\StrategyManager.cpp");
    iVar2 = FUN_006018db(2,local_48,0x1ae,local_28);
    pcVar8 = " already exists.";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "The strategy condition ");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    std::operator<<(pbVar5,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    uVar6 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return uVar6;
}


