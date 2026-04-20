/*
 * Program: BF1942_r.exe
 * Function: FUN_005041cd
 * Entry: 005041cd
 * Naming: address-based
 */


void FUN_005041cd(char param_1,int param_2)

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
  char *pcVar8;
  ushort uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x338,local_3c);
    uVar9 = *(ushort *)((int)in_ECX + 0xd);
    uVar2 = (uint)*(byte *)(in_ECX + 3);
    pcVar8 = " mVehicleId:";
    pcVar7 = " pId:";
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
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar9);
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
    iVar1 = FUN_006018db(5,local_3c,0x334,local_20);
    uVar9 = *(ushort *)((int)in_ECX + 0xd);
    uVar2 = (uint)*(byte *)(in_ECX + 3);
    pcVar8 = " mVehicleId:";
    pcVar7 = " pId:";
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
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


