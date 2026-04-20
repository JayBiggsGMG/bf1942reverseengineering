/*
 * Program: BF1942_r.exe
 * Function: FUN_007f8808
 * Entry: 007f8808
 * Naming: address-based
 */


undefined4
FUN_007f8808(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 *param_2,undefined4 *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            int param_5,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_6)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_007f870b();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_a8,param_1);
  local_8c = *param_2;
  uStack_88 = param_2[1];
  uStack_84 = param_2[2];
  local_80 = *param_3;
  uStack_7c = param_3[1];
  uStack_78 = param_3[2];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_74,param_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_58,param_6);
  iVar1 = in_ECX + param_5 * 0xc;
  FUN_007f8739(*(undefined4 *)(iVar1 + -8),local_a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\BotPlacementManager.cpp");
  uVar9 = *(uint *)(iVar1 + -4);
  iVar1 = FUN_006018db(0,local_3c,0x4c,local_20);
  pcVar8 = " ";
  pcVar7 = " ";
  pcVar6 = " ";
  pcVar5 = " ";
  pcVar4 = " ";
  pcVar3 = " ";
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           param_1);
  std::operator<<(pbVar2,pcVar3);
  pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar2,pcVar4);
  pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  pbVar2 = std::operator<<(pbVar2,param_4);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  pbVar2 = std::operator<<(pbVar2,param_6);
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_5);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_007f845f();
  return 1;
}


