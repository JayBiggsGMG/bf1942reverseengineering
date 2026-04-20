/*
 * Program: BF1942_r.exe
 * Function: FUN_007fb049
 * Entry: 007fb049
 * Naming: address-based
 */


void FUN_007fb049(int *param_1)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_007fafc6();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"aiObject->isUnit()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\KitTemplate.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x44,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_1 + 0x90))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Object with kit has no unit: ");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = (**(code **)(*param_1 + 0x94))(3);
  iVar5 = 0;
  do {
    *(undefined4 *)(iVar5 + *(int *)(in_ECX + 4)) = *(undefined4 *)(iVar5 + *(int *)(iVar2 + 0xc));
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0x18);
  *(undefined1 *)(in_ECX + 0xc) = 1;
  return;
}


