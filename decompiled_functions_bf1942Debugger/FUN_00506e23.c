/*
 * Program: BF1942_r.exe
 * Function: FUN_00506e23
 * Entry: 00506e23
 * Naming: address-based
 */


void FUN_00506e23(char param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar3 = " addMap ";
  if (param_1 == '\0') {
    if (*(char *)(in_ECX + 3) == '\0') {
      pcVar3 = " removeMap ";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x838,local_3c);
    pcVar7 = (char *)(in_ECX + 4);
    (**(code **)*in_ECX)();
    pcVar6 = " ";
    iVar5 = in_ECX[1];
    pcVar4 = " R_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar5);
    std::operator<<(pbVar2,pcVar6);
    pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::operator<<(pbVar2,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
  }
  else {
    if (*(char *)(in_ECX + 3) == '\0') {
      pcVar3 = " removeMap ";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_3c,0x834,local_20);
    pcVar7 = (char *)(in_ECX + 4);
    (**(code **)*in_ECX)();
    pcVar6 = " ";
    iVar5 = in_ECX[1];
    pcVar4 = " S_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar5);
    std::operator<<(pbVar2,pcVar6);
    pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::operator<<(pbVar2,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


