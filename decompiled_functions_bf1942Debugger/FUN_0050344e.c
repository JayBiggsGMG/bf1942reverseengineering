/*
 * Program: BF1942_r.exe
 * Function: FUN_0050344e
 * Entry: 0050344e
 * Naming: address-based
 */


void FUN_0050344e(char param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  undefined4 *in_ECX;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x20c,local_3c);
    uVar2 = (uint)*(byte *)((int)in_ECX + 0xe);
    uVar3 = (uint)*(byte *)((int)in_ECX + 0xd);
    pcVar21 = " remote:";
    uVar4 = (uint)*(ushort *)((int)in_ECX + 0x36);
    pcVar20 = " sg:";
    uVar5 = (uint)*(ushort *)((int)in_ECX + 0x32);
    pcVar19 = " KitId:";
    uVar6 = (uint)*(ushort *)(in_ECX + 0xd);
    pcVar18 = " mDVId:";
    uVar7 = (uint)*(ushort *)(in_ECX + 0xc);
    pcVar17 = " mCId:";
    uVar8 = (uint)*(byte *)((int)in_ECX + 0x2f);
    pcVar16 = " netId:";
    pcVar15 = " pId:";
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_58,(char *)((int)in_ECX + 0xf));
    pcVar14 = " Name:";
    (**(code **)*in_ECX)();
    pcVar13 = " ";
    iVar12 = in_ECX[1];
    pcVar11 = " R_GE:";
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                              "conn:");
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,param_2);
    pbVar10 = std::operator<<(pbVar10,pcVar11);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar12);
    std::operator<<(pbVar10,pcVar13);
    pbVar10 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar10 = std::operator<<(pbVar10,pcVar14);
    pbVar10 = std::operator<<(pbVar10,pbVar9);
    pbVar10 = std::operator<<(pbVar10,pcVar15);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar8);
    pbVar10 = std::operator<<(pbVar10,pcVar16);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar7);
    pbVar10 = std::operator<<(pbVar10,pcVar17);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar6);
    pbVar10 = std::operator<<(pbVar10,pcVar18);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar5);
    pbVar10 = std::operator<<(pbVar10,pcVar19);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar4);
    pbVar10 = std::operator<<(pbVar10,pcVar20);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar3);
    pbVar10 = std::operator<<(pbVar10,pcVar21);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbVar9 = local_3c;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_3c,0x207,local_20);
    uVar2 = (uint)*(byte *)((int)in_ECX + 0xe);
    uVar3 = (uint)*(byte *)((int)in_ECX + 0xd);
    pcVar21 = " remote:";
    uVar4 = (uint)*(ushort *)((int)in_ECX + 0x36);
    pcVar20 = " sg:";
    uVar5 = (uint)*(ushort *)((int)in_ECX + 0x32);
    pcVar19 = " KitId:";
    uVar6 = (uint)*(ushort *)(in_ECX + 0xd);
    pcVar18 = " mDVId:";
    uVar7 = (uint)*(ushort *)(in_ECX + 0xc);
    pcVar17 = " mCId:";
    uVar8 = (uint)*(byte *)((int)in_ECX + 0x2f);
    pcVar16 = " netId:";
    pcVar15 = " pId:";
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_58,(char *)((int)in_ECX + 0xf));
    pcVar14 = " Name:";
    (**(code **)*in_ECX)();
    pcVar13 = " ";
    iVar12 = in_ECX[1];
    pcVar11 = " S_GE:";
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                              "conn:");
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,param_2);
    pbVar10 = std::operator<<(pbVar10,pcVar11);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar12);
    std::operator<<(pbVar10,pcVar13);
    pbVar10 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar10 = std::operator<<(pbVar10,pcVar14);
    pbVar10 = std::operator<<(pbVar10,pbVar9);
    pbVar10 = std::operator<<(pbVar10,pcVar15);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar8);
    pbVar10 = std::operator<<(pbVar10,pcVar16);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar7);
    pbVar10 = std::operator<<(pbVar10,pcVar17);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar6);
    pbVar10 = std::operator<<(pbVar10,pcVar18);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar5);
    pbVar10 = std::operator<<(pbVar10,pcVar19);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar4);
    pbVar10 = std::operator<<(pbVar10,pcVar20);
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar3);
    pbVar10 = std::operator<<(pbVar10,pcVar21);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar9 = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar9);
  return;
}


