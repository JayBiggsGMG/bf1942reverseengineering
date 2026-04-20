/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0d55
 * Entry: 008a0d55
 * Naming: address-based
 */


void FUN_008a0d55(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [44];
  
  if ((-1 < param_3) && (param_3 < 4)) {
    iVar8 = param_3;
    FUN_0089f3f7(param_2);
    cVar2 = FUN_0089f136(iVar8);
    if (cVar2 != '\0') goto LAB_008a0e30;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"infoNo >= 0 && infoNo < 4 && constCellInMap(pos).isUsed(infoNo)");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,".\\AIPathFinding/StrategicMap.h");
  iVar8 = param_2[1];
  iVar10 = param_2[2];
  iVar1 = *param_2;
  iVar3 = FUN_006018db(3,local_30,0x159,local_4c);
  pcVar11 = " ";
  pcVar9 = " ";
  pcVar7 = " ";
  iVar12 = param_3;
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),iVar1);
  pbVar4 = std::operator<<(pbVar4,pcVar7);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar8);
  pbVar4 = std::operator<<(pbVar4,pcVar9);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar10);
  pbVar4 = std::operator<<(pbVar4,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar12);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
LAB_008a0e30:
  uVar5 = FUN_0089f43b(param_2,param_3);
  uVar6 = FUN_0089f41a(param_2,param_3);
  *param_1 = uVar6;
  param_1[1] = param_3;
  param_1[2] = uVar5;
  return;
}


