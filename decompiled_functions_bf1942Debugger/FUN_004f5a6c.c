/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5a6c
 * Entry: 004f5a6c
 * Naming: address-based
 */


uint FUN_004f5a6c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint extraout_EAX;
  int in_ECX;
  code *pcVar5;
  float10 fVar6;
  char *pcVar7;
  double dVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_14 = local_14 & 0x80000000;
  pcVar5 = operator<<_exref;
  if (*(char *)(in_ECX + 0x147) != '\0') {
    iVar1 = FUN_00603914();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFMultiPlayer\\ClientConnection.cpp");
    iVar2 = FUN_006018db(0,local_30,0xdb,local_4c);
    uVar3 = FUN_0060382a();
    pcVar5 = operator<<_exref;
    pcVar7 = " size ";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Clientconn recieved pid ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar1);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  if (*(char *)(in_ECX + 0x146) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"BFMultiPlayer\\ClientConnection.cpp");
    iVar1 = *(int *)(in_ECX + 0x88);
    local_8 = FUN_006018db(0,local_4c,0xe3,local_30);
    fVar6 = (float10)FUN_00602944();
    dVar8 = (double)fVar6;
    uVar3 = FUN_0060383e(" bits time: ");
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar5)(local_8 + 0x40,"conn ",iVar1,": STREAMMANAGER RECVD ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar1);
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar4);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,dVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  iVar1 = FUN_00603914();
  local_14 = local_14 ^ (iVar1 << 0x19 ^ local_14) & 0x7e000000;
  iVar1 = *(int *)(in_ECX + 0x84);
  *(uint *)(in_ECX + 0x6c) = local_14;
  *(undefined4 *)(in_ECX + 0x70) = uStack_10;
  *(undefined4 *)(in_ECX + 0x74) = uStack_c;
  if (*(char *)(iVar1 + 0x20) == '\0') {
    *(int *)(in_ECX + 0x158) = *(int *)(in_ECX + 0x158) + 1;
    uVar3 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else {
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"BFMultiPlayer\\ClientConnection.cpp");
    iVar1 = FUN_006018db(2,local_4c,0xed,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Failed to read");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    uVar3 = extraout_EAX & 0xffffff00;
  }
  return uVar3;
}


