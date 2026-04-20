/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f9a2
 * Entry: 0096f9a2
 * Naming: address-based
 */


void FUN_0096f9a2(int *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_5c,4);
  iVar3 = *param_1;
  uVar5 = 4;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_5c);
  (**(code **)(iVar3 + 4))(pcVar2,uVar5);
  bVar1 = std::operator==(local_5c,"fmt ");
  if (!bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"chunkID == \"fmt \"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\SfxPc\\Sample.cpp");
    iVar3 = FUN_006018db(3,local_24,0x67,local_40);
    pcVar2 = " is corrupt. Error: Keyword \'fmt \' not found.";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x2c));
    std::operator<<(pbVar4,pcVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar3 = (**(code **)(*param_1 + 4))(&local_8,4);
  if (iVar3 != 4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"readBytes == 4");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\SfxPc\\Sample.cpp");
    iVar3 = FUN_006018db(3,local_40,0x6c,local_24);
    pcVar2 = " is corrupt";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x2c));
    std::operator<<(pbVar4,pcVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if (local_8 != 0x10) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"chunkSize == ( sizeof(WAVEFORMATEX) - 2 )");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\SfxPc\\Sample.cpp");
    iVar3 = FUN_006018db(3,local_40,0x6e,local_24);
    pcVar2 = " Error: Non PCM format.";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x2c));
    std::operator<<(pbVar4,pcVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  iVar3 = (**(code **)(*param_1 + 4))(in_ECX + 8,local_8);
  if (iVar3 != local_8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"readBytes == chunkSize");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\SfxPc\\Sample.cpp");
    iVar3 = FUN_006018db(3,local_40,0x73,local_24);
    pcVar2 = " is corrupt. Error: Read failed.";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x2c));
    std::operator<<(pbVar4,pcVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  *(undefined2 *)(in_ECX + 0x18) = 0x12;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return;
}


