/*
 * Program: BF1942_r.exe
 * Function: FUN_00832830
 * Entry: 00832830
 * Naming: address-based
 */


void FUN_00832830(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(*(int *)(in_ECX + 8) + 4);
  if (*(char *)(*(int *)(in_ECX + 8) + 0x1c) == '\0') {
    FUN_0084974c(*(undefined4 *)(in_ECX + 4));
  }
  iVar3 = *DAT_00d35248;
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  iVar3 = (**(code **)(iVar3 + 0xec))(uVar2);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"IAIEnvironment::getInstance()->getFirstGeometry(mpObject->getObject())");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\AIObjectPhysical.cpp");
    iVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    piVar1 = *(int **)(iVar3 + 0x4c);
    iVar3 = FUN_006018db(3,local_3c,0x43,local_20);
    pcVar6 = " does not have a geometry.";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             pbVar4);
    std::operator<<(pbVar5,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


