/*
 * Program: BF1942_r.exe
 * Function: FUN_0050441f
 * Entry: 0050441f
 * Naming: address-based
 */


void FUN_0050441f(char param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar4 = " ExitPlayer ";
  if (param_1 == '\0') {
    if (*(char *)((int)in_ECX + 0xd) == '\0') {
      pcVar4 = "";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x369,local_3c);
    uVar2 = (uint)*(byte *)(in_ECX + 3);
    pcVar8 = " pId:";
    (**(code **)*in_ECX)();
    pcVar7 = " ";
    iVar6 = in_ECX[1];
    pcVar5 = " R_GE:";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
    pbVar3 = std::operator<<(pbVar3,pcVar5);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar6);
    std::operator<<(pbVar3,pcVar7);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
  }
  else {
    if (*(char *)((int)in_ECX + 0xd) == '\0') {
      pcVar4 = "";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_3c,0x365,local_20);
    uVar2 = (uint)*(byte *)(in_ECX + 3);
    pcVar8 = " pId:";
    (**(code **)*in_ECX)();
    pcVar7 = " ";
    iVar6 = in_ECX[1];
    pcVar5 = " S_GE:";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
    pbVar3 = std::operator<<(pbVar3,pcVar5);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar6);
    std::operator<<(pbVar3,pcVar7);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


