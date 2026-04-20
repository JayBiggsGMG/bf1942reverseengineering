/*
 * Program: BF1942_r.exe
 * Function: FUN_006e84a2
 * Entry: 006e84a2
 * Naming: address-based
 */


void FUN_006e84a2(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 local_60 [22];
  ushort local_4a;
  ushort local_48;
  undefined1 local_44 [4];
  int *local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x10) + 0x1c))();
  uVar3 = (**(code **)(*piVar2 + 8))(0x7ea9fdfd);
  FUN_00604d99(uVar3);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x2c);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x30);
  if (*(int *)(in_ECX + 0x10) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"m_stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\IoFile\\ZipArchive.cpp");
    FUN_006018db(3,local_20,0x31d,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))
                    (0,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x42));
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x324,local_20);
    pcVar9 = "\"";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(in_ECX + 8) + 0x14);
    pcVar8 = "\" in \"";
    pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0xc);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error opening zipfile entry \"");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::operator<<(pbVar5,pbVar6);
    std::operator<<(pbVar5,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_44,4);
  if (iVar4 != 4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x32a,local_20);
    pcVar9 = "\"";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(in_ECX + 8) + 0x14);
    pcVar8 = "\" in \"";
    pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0xc);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error opening zipfile entry \"");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::operator<<(pbVar5,pbVar6);
    std::operator<<(pbVar5,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = memcmp(local_44,&DAT_00bfe3a0,4);
  if (iVar4 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x330,local_20);
    pcVar9 = "\"";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(in_ECX + 8) + 0x14);
    pcVar8 = "\" in \"";
    pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0xc);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error opening zipfile entry \"");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::operator<<(pbVar5,pbVar6);
    std::operator<<(pbVar5,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_60,0x1a);
  if (iVar4 != 0x1a) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x336,local_20);
    pcVar9 = "\"";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(in_ECX + 8) + 0x14);
    pcVar8 = "\" in \"";
    pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0xc);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error opening zipfile entry \"");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::operator<<(pbVar5,pbVar6);
    std::operator<<(pbVar5,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  local_40 = *(int **)(in_ECX + 0x10);
  cVar1 = (**(code **)(*local_40 + 0x28))(1,(uint)local_48 + (uint)local_4a);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x33c,local_20);
    pcVar9 = "\"";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(in_ECX + 8) + 0x14);
    pcVar8 = "\" in \"";
    pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0xc);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error opening zipfile entry \"");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::operator<<(pbVar5,pbVar6);
    std::operator<<(pbVar5,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


