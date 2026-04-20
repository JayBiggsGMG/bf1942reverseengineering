/*
 * Program: BF1942_r.exe
 * Function: FUN_008539a0
 * Entry: 008539a0
 * Naming: address-based
 */


undefined4 FUN_008539a0(int *param_1,undefined4 param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  float fVar9;
  char *pcVar10;
  float fVar11;
  char *pcVar12;
  float fVar13;
  char *pcVar14;
  float fVar15;
  undefined1 local_264 [468];
  undefined4 local_90 [8];
  undefined1 local_70 [4];
  undefined4 local_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined **local_18;
  int *local_14;
  float local_10;
  int local_c;
  float local_8;
  
  if (param_1 + 9 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)param_1[9];
  }
  pfVar2 = (float *)(**(code **)(*piVar7 + 0x20))();
  local_8 = pfVar2[5] - pfVar2[2];
  fVar1 = pfVar2[3] - *pfVar2;
  local_10 = pfVar2[4] - pfVar2[1];
  pfVar2 = (float *)(**(code **)(*param_1 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"AIBotBehaviour\\BBChange.cpp");
  iVar3 = FUN_006018db(0,local_34,0x7c7,local_50);
  pcVar14 = ") AircraftLength:";
  fVar13 = pfVar2[2];
  fVar11 = pfVar2[1];
  pcVar12 = ", ";
  pcVar10 = ", ";
  fVar9 = *pfVar2;
  fVar15 = fVar1;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "EquipmentPos = ");
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar9);
  pbVar4 = std::operator<<(pbVar4,pcVar10);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar11);
  pbVar4 = std::operator<<(pbVar4,pcVar12);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar13);
  pbVar4 = std::operator<<(pbVar4,pcVar14);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar15);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x24))();
  puVar8 = local_90;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  local_6c = 0;
  thunk_FUN_0042bec5(local_70,local_90);
  FUN_005e925e();
  FUN_006b9ff9(local_8 * 1.5,local_10 * 1.3,fVar1 * -0.6,fVar1 * 12.0);
  FUN_006ba2e5(local_90);
  FUN_006ba100();
  piVar7 = param_1;
  uVar6 = (**(code **)(*(int *)param_1[8] + 0x60))(param_1,local_264);
  FUN_00827240(uVar6,piVar7);
  piVar7 = DAT_00d35248;
  FUN_00515f3d(0,0);
  local_18 = &PTR_FUN_00baa794;
  local_14 = param_1;
  (**(code **)(*piVar7 + 0x48))(local_c + 0x40,local_264,param_2,1,&local_18);
  iVar3 = FUN_0050cb7f();
  return CONCAT31((int3)((uint)-iVar3 >> 8),'\x01' - (iVar3 != 0));
}


