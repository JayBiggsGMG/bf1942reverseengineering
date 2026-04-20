/*
 * Program: BF1942_r.exe
 * Function: FUN_00503b24
 * Entry: 00503b24
 * Naming: address-based
 */


void FUN_00503b24(char param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x2a4,local_3c);
    uVar2 = (uint)*(byte *)((int)in_ECX + 0xd);
    uVar3 = (uint)*(byte *)(in_ECX + 3);
    pcVar9 = " kit ";
    pcVar8 = " spawngroup:";
    (**(code **)*in_ECX)();
    pcVar7 = " ";
    iVar6 = in_ECX[1];
    pcVar5 = " R_GE:";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_2);
    pbVar4 = std::operator<<(pbVar4,pcVar5);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
    std::operator<<(pbVar4,pcVar7);
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_3c,0x2a0,local_20);
    uVar2 = (uint)*(byte *)((int)in_ECX + 0xd);
    uVar3 = (uint)*(byte *)(in_ECX + 3);
    pcVar9 = " kit ";
    pcVar8 = " spawngroup:";
    (**(code **)*in_ECX)();
    pcVar7 = " ";
    iVar6 = in_ECX[1];
    pcVar5 = " S_GE:";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_2);
    pbVar4 = std::operator<<(pbVar4,pcVar5);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
    std::operator<<(pbVar4,pcVar7);
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


