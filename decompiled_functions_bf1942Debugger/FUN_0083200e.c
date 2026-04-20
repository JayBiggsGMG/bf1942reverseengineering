/*
 * Program: BF1942_r.exe
 * Function: FUN_0083200e
 * Entry: 0083200e
 * Naming: address-based
 */


void FUN_0083200e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 4) < -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"miVehicleNumber >= -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\AITemplateMobile.cpp");
    FUN_006018db(3,local_3c,0x49,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = (**(code **)(*DAT_00d34f40 + 0xc))();
  if (iVar2 <= *(int *)(in_ECX + 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"miVehicleNumber < IAIPathfinding::getInstance()->getNVehicles()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIKnowledge\\AITemplateMobile.cpp");
    iVar2 = (**(code **)(*param_1 + 0x10))();
    piVar1 = *(int **)(iVar2 + 0x4c);
    iVar3 = FUN_006018db(3,local_20,0x4a,local_3c);
    iVar2 = *(int *)(in_ECX + 4);
    pcVar6 = " has invalid vehicle number ";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar2 = FUN_007fec36(0x34);
  if (iVar2 != 0) {
    FUN_008ac601(param_1,in_ECX);
  }
  FUN_00831f28();
  return;
}


