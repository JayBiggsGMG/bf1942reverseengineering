/*
 * Program: BF1942_r.exe
 * Function: FUN_00506ca5
 * Entry: 00506ca5
 * Naming: address-based
 */


bool FUN_00506ca5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  float fVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
  } while ((1 << ((byte)iVar4 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*in_ECX)(iVar4);
  FUN_00603903(uVar1,iVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\GameEvent.cpp");
  iVar2 = FUN_006018db(0,local_3c,0x817,local_20);
  fVar11 = *(float *)((int)in_ECX + 0x11);
  iVar4 = *(int *)((int)in_ECX + 0x19);
  uVar5 = (uint)*(byte *)((int)in_ECX + 0xf);
  pcVar14 = "|";
  iVar13 = *(int *)((int)in_ECX + 0x15);
  pcVar12 = "|";
  pcVar10 = "|";
  uVar6 = (uint)*(byte *)((int)in_ECX + 0xd);
  pcVar9 = "|";
  pcVar8 = "|";
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      (uint)*(byte *)(in_ECX + 3));
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
  pbVar3 = std::operator<<(pbVar3,pcVar9);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
  pbVar3 = std::operator<<(pbVar3,pcVar10);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar11);
  pbVar3 = std::operator<<(pbVar3,pcVar12);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
  pbVar3 = std::operator<<(pbVar3,pcVar14);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_00603903(*(undefined1 *)(in_ECX + 3),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xd),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xe),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0xf),8);
  FUN_00603903(*(undefined1 *)(in_ECX + 4),8);
  FUN_006035fe((int)in_ECX + 0x11,0x20);
  FUN_006039d4(*(undefined4 *)((int)in_ECX + 0x15),0,4);
  FUN_006039d4(*(undefined4 *)((int)in_ECX + 0x19),0,3);
  bVar7 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar7) {
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return bVar7;
}


