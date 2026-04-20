/*
 * Program: BF1942_r.exe
 * Function: FUN_00505f81
 * Entry: 00505f81
 * Naming: address-based
 */


void FUN_00505f81(char param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x64f,local_3c);
    iVar7 = in_ECX[3];
    pcVar6 = " Number ";
    (**(code **)*in_ECX)();
    pcVar5 = " ";
    iVar4 = in_ECX[1];
    pcVar3 = " R_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    std::operator<<(pbVar2,pcVar5);
    pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar2 = std::operator<<(pbVar2,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar7);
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
    iVar1 = FUN_006018db(5,local_3c,0x64b,local_20);
    iVar7 = in_ECX[3];
    pcVar6 = " Number ";
    (**(code **)*in_ECX)();
    pcVar5 = " ";
    iVar4 = in_ECX[1];
    pcVar3 = " S_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    std::operator<<(pbVar2,pcVar5);
    pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar2 = std::operator<<(pbVar2,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


