/*
 * Program: BF1942_r.exe
 * Function: FUN_0082f648
 * Entry: 0082f648
 * Naming: address-based
 */


void FUN_0082f648(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_3);
  uVar2 = (**(code **)(*piVar1 + 0xcc))();
  iVar3 = FUN_007f13a4(uVar2);
  if ((*(uint *)(iVar3 + 0x10) >> 3 & 1) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"info->isUnit()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategicEntity\\AIStrategicArea.cpp");
    iVar4 = FUN_006018db(3,local_3c,0x650,local_20);
    pcVar6 = " bot has no unit plugin.";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),param_3
                       );
    std::operator<<(pbVar5,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if ((*(uint *)(iVar3 + 0x10) >> 2 & 1) == 0) {
    FUN_0082f01e(param_1,param_2,param_3);
  }
  else if ((*(uint *)(iVar3 + 4) >> 4 & 1) == 0) {
    FUN_0082e1e6(param_1,param_2,param_3);
  }
  else {
    FUN_0082e01f(param_1,param_2,param_3);
  }
  return;
}


