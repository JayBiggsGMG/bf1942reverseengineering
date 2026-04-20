/*
 * Program: BF1942_r.exe
 * Function: FUN_00506a6b
 * Entry: 00506a6b
 * Naming: address-based
 */


void FUN_00506a6b(char param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x7f6,local_3c);
    uVar2 = (uint)*(byte *)(in_ECX + 3);
    pcVar9 = " voteItem ";
    iVar8 = *(int *)((int)in_ECX + 0x19);
    pcVar7 = " VoteType:";
    (**(code **)*in_ECX)();
    pcVar6 = " ";
    iVar5 = in_ECX[1];
    pcVar4 = " R_GE:";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
    pbVar3 = std::operator<<(pbVar3,pcVar4);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    std::operator<<(pbVar3,pcVar6);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar8);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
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
    iVar1 = FUN_006018db(5,local_3c,0x7f2,local_20);
    uVar2 = (uint)*(byte *)(in_ECX + 3);
    pcVar9 = " voteItem ";
    iVar8 = *(int *)((int)in_ECX + 0x19);
    pcVar7 = " VoteType:";
    (**(code **)*in_ECX)();
    pcVar6 = " ";
    iVar5 = in_ECX[1];
    pcVar4 = " S_GE:";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
    pbVar3 = std::operator<<(pbVar3,pcVar4);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    std::operator<<(pbVar3,pcVar6);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar8);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


