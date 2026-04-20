/*
 * Program: BF1942_r.exe
 * Function: FUN_00481d22
 * Entry: 00481d22
 * Naming: address-based
 */


void FUN_00481d22(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [8];
  
  uVar1 = thunk_FUN_00428294();
  uVar1 = thunk_FUN_0046faab(&stack0x00000004,uVar1,&stack0x0000003c);
  thunk_FUN_0047e50f(*(undefined4 *)(in_ECX + 0x25c),uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  thunk_FUN_0047fdda(local_c,&stack0x0000003c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db(2,local_44,0x23a9,local_28);
  pcVar9 = " to maplist";
  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &stack0x0000003c;
  pcVar7 = " mod=";
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &stack0x00000020;
  pcVar5 = "\' gpm=";
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &stack0x00000004;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "added map=\'");
  pbVar3 = std::operator<<(pbVar3,pbVar4);
  pbVar3 = std::operator<<(pbVar3,pcVar5);
  pbVar3 = std::operator<<(pbVar3,pbVar6);
  pbVar3 = std::operator<<(pbVar3,pcVar7);
  pbVar3 = std::operator<<(pbVar3,pbVar8);
  std::operator<<(pbVar3,pcVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000003c);
  return;
}


