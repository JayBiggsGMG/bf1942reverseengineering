/*
 * Program: BF1942_r.exe
 * Function: FUN_00895ab7
 * Entry: 00895ab7
 * Naming: address-based
 */


void FUN_00895ab7(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x311,local_20);
    iVar8 = *(int *)(in_ECX + 0x214);
    pcVar7 = " on side ";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0xe4))();
    pcVar6 = " ";
    uVar4 = (**(code **)(*piVar1 + 0xdc))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "NEW BOT ADDED: ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar6);
    pbVar5 = std::operator<<(pbVar5,pbVar3);
    pbVar5 = std::operator<<(pbVar5,pcVar7);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    FUN_008957f0(&param_1);
  }
  return;
}


