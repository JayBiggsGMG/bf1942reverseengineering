/*
 * Program: BF1942_r.exe
 * Function: FUN_00853602
 * Entry: 00853602
 * Naming: address-based
 */


uint FUN_00853602(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 4) != param_1) {
    uVar6 = *(uint *)(param_1 + 4);
    uVar4 = 1;
    if ((((uVar6 >> 0xe & 1) != 0) && ((uVar6 >> 0x16 & 1) == 0)) && ((uVar6 >> 6 & 1) == 0))
    goto LAB_00853636;
  }
  uVar4 = 0;
LAB_00853636:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIBotBehaviour\\BBChange.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x3e,local_20);
  pcVar5 = " ";
  uVar6 = uVar4;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(param_1 + 0x20) + 0x90))();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           pbVar2);
  pbVar3 = std::operator<<(pbVar3,pcVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar4;
}


