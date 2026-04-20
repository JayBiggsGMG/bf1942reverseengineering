/*
 * Program: BF1942_r.exe
 * Function: FUN_00502b76
 * Entry: 00502b76
 * Naming: address-based
 */


void FUN_00502b76(char param_1,int param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *in_ECX;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_3c,0x13c,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_58,(char *)((int)in_ECX + 0x4d));
    pcVar9 = " fileName:";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_74,(char *)(in_ECX + 3));
    pcVar8 = " filePath:";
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
    pbVar4 = std::operator<<(pbVar4,pbVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::operator<<(pbVar4,pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar2 = local_20;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(5,local_20,0x138,local_3c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_74,(char *)((int)in_ECX + 0x4d));
    pcVar9 = " fileName:";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_58,(char *)(in_ECX + 3));
    pcVar8 = " filePath:";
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
    pbVar4 = std::operator<<(pbVar4,pbVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::operator<<(pbVar4,pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbVar2 = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
  return;
}


