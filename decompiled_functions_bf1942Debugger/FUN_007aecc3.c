/*
 * Program: BF1942_r.exe
 * Function: FUN_007aecc3
 * Entry: 007aecc3
 * Naming: address-based
 */


void FUN_007aecc3(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  undefined4 *in_stack_00000020;
  undefined1 uStack00000024;
  char *pcStack_288;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_174 [28];
  undefined1 local_158 [56];
  undefined1 local_120 [28];
  undefined1 local_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_78,"BFMenu\\CampaignMenu.cpp");
  iVar1 = FUN_006018db();
  pcVar5 = " new: ";
  iVar3 = (int)in_stack_00000020;
  uVar7 = _uStack00000024;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "tempStartCampaign: ");
  uVar6 = (undefined1)uVar7;
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  iVar1 = (int)in_stack_00000020;
  *(undefined4 *)(DAT_00c1de90 + 0x1c8) = 1;
  *(undefined4 **)(in_ECX + 0x68) = in_stack_00000020;
  *(undefined1 *)(in_ECX + 0x70) = uStack00000024;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  iVar3 = *DAT_00c54414;
  in_stack_00000020 = &uStack_280;
  pbStack_284 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                iVar1;
  pcStack_288 = (char *)0x7aee0c;
  pcStack_288 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  FUN_00601cbf(in_stack_00000020,"save/%s/%d/campaign.con");
  pbStack_284 = local_174;
  pcStack_288 = (char *)0x7aee30;
  thunk_FUN_0047629d();
  (**(code **)(iVar3 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (*(char *)(DAT_00c1c248 + 0xd0) != '\0') {
    FUN_007aea4d();
    FUN_007aaa01();
  }
  iVar3 = **(int **)(local_8 + 0x78);
  FUN_008e46c0();
  (**(code **)(iVar3 + 0x70))();
  FUN_007adcd3();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_94,"BFMenu\\CampaignMenu.cpp");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)*DAT_00d16f88);
  uStack_27c = 0;
  uStack_280 = 0x7aef11;
  iVar3 = FUN_006018db();
  pbVar4 = local_24;
  uStack_27c = 0x7aef24;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "startCampaign: ");
  std::operator<<(pbVar2,pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  *(undefined1 *)(DAT_00c1c248 + 300) = 0;
  FUN_0077c7a9();
  *(undefined4 *)(DAT_00c1de90 + 0x19c) = 2;
  *(undefined1 *)(DAT_00c1de90 + 0x1a4) = 1;
  *(undefined4 *)(DAT_00c1de90 + 0x100) = 3;
  FUN_007a5509();
  FUN_007ad731();
  FUN_007ad6f4();
  FUN_007a5107();
  *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 1;
  if (*(char *)(*DAT_00d16f88 + 0xf0) == '\0') {
    FUN_007ac81f();
    FUN_007acb22();
    FUN_007ac81f();
    FUN_007acb64();
    FUN_007ac81f();
  }
  else {
    FUN_0060237b(&pcStack_288,local_158);
    FUN_007acb22();
    FUN_0060237b(&pcStack_288,local_120);
    FUN_007acb64();
    FUN_0060237b(&pcStack_288,local_104);
  }
  FUN_007acba6();
  FUN_007ad6dc(&pcStack_288);
  FUN_007acbe8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)*DAT_00d16f88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00c1de90 + 0x160),local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_0060237b(&pcStack_288,DAT_00c1de90 + 0x160);
  FUN_0078b196();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"LOADING_PRESS_ESCAPE_TO_CANCEL");
  FUN_0060237b(&pcStack_288,local_24);
  FUN_0078b1d2();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x90) = 3;
  FUN_007a5107();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


