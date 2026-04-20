/*
 * Program: BF1942_r.exe
 * Function: FUN_0082dd8a
 * Entry: 0082dd8a
 * Naming: address-based
 */


undefined4 FUN_0082dd8a(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  piVar2 = (int *)FUN_00619910(&param_1,&param_2);
  if (*piVar2 == in_ECX[iVar1 * 3 + 0x15]) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"presentIter != m_presentUnits[side -1].end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIStrategicEntity\\AIStrategicArea.cpp");
    iVar3 = FUN_006018db(3,local_2c,0x785,local_48);
    iVar6 = in_ECX[0x3b];
    pcVar8 = " is not present in ";
    iVar7 = param_2;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Bot ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar7);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  piVar2 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_2);
  uVar5 = (**(code **)(*piVar2 + 0xcc))();
  iVar6 = FUN_007f13a4(uVar5);
  if (((iVar6 == 0) || ((*(uint *)(iVar6 + 0x10) >> 2 & 1) == 0)) ||
     ((*(uint *)(iVar6 + 0x10) >> 3 & 1) == 0)) {
    uVar5 = 0;
  }
  else {
    local_c = FUN_0082c05f();
    local_8 = 0;
    (**(code **)(*in_ECX + 0x6c))(iVar1,local_10,param_2);
    FUN_0082cc1e();
    uVar5 = 1;
  }
  return uVar5;
}


