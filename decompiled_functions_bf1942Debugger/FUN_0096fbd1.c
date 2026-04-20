/*
 * Program: BF1942_r.exe
 * Function: FUN_0096fbd1
 * Entry: 0096fbd1
 * Naming: address-based
 */


void FUN_0096fbd1(int *param_1)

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
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_5c,4);
  iVar3 = *param_1;
  uVar5 = 4;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_5c);
  (**(code **)(iVar3 + 4))(pcVar2,uVar5);
  bVar1 = std::operator==(local_5c,"data");
  if (!bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"chunkID == \"data\"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\SfxPc\\Sample.cpp");
    iVar3 = FUN_006018db(3,local_24,0x84,local_40);
    pcVar2 = " is corrupt. Error: Keyword \'data\' not found.";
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
    iVar3 = FUN_006018db(3,local_40,0x89,local_24);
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
  iVar3 = (**(code **)(*param_1 + 0x10))();
  if (iVar3 - 0x2cU < local_8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"chunkSize <= ( stream->length() - 44 )");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\SfxPc\\Sample.cpp");
    iVar3 = FUN_006018db(3,local_40,0x8b,local_24);
    pcVar2 = " is corrupt. Error: Data size to large.";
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
  uVar5 = thunk_FUN_00494ed3(local_8);
  *(undefined4 *)(in_ECX + 0x1c) = uVar5;
  uVar5 = (**(code **)(*param_1 + 4))(uVar5,local_8);
  *(undefined4 *)(in_ECX + 0x20) = uVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return;
}


