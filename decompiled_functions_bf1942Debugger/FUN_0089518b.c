/*
 * Program: BF1942_r.exe
 * Function: FUN_0089518b
 * Entry: 0089518b
 * Naming: address-based
 */


undefined4 FUN_0089518b(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  float10 fVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  float fVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_007ff5c1();
  iVar3 = FUN_00800727(param_1);
  FUN_00890ba5(iVar3,param_2,1,in_ECX);
  FUN_00892cf7(0,in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIStrategic\\SAI.cpp");
  piVar2 = DAT_00d35240;
  iVar1 = *(int *)(iVar3 + 0xec);
  iVar10 = *param_2;
  iVar4 = FUN_006018db(0,local_3c,0xb23,local_20);
  fVar7 = (float10)(**(code **)(*piVar2 + 4))();
  fVar12 = (float)fVar7;
  pcVar11 = " @ ";
  iVar10 = *(int *)(iVar10 + 0xc);
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (iVar3 + 0x140);
  pcVar9 = " dropped  bot: ";
  pcVar8 = " ";
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),iVar1);
  pbVar5 = std::operator<<(pbVar5,pcVar8);
  pbVar5 = std::operator<<(pbVar5,pbVar6);
  pbVar5 = std::operator<<(pbVar5,pcVar9);
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar10);
  pbVar5 = std::operator<<(pbVar5,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar12);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


