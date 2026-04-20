/*
 * Program: BF1942_r.exe
 * Function: FUN_00828d80
 * Entry: 00828d80
 * Naming: address-based
 */


void FUN_00828d80(uint *param_1,int *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  float10 fVar14;
  float10 fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  undefined **ppuVar23;
  char *pcVar24;
  char *pcVar25;
  undefined1 *puVar26;
  undefined4 uVar27;
  char *pcVar28;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_694 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_68c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_604 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_584 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_57c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4fc [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_4f4 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_474 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_46c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3ec [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_3e4 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_364 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_35c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2dc [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_2d4 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_254 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_24c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cc [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_1c4 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_144 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_104 [128];
  undefined1 local_84 [4];
  undefined4 *local_80;
  undefined4 local_7c;
  uint local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 local_5c [4];
  int *local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  float local_38;
  float *local_34;
  float local_30;
  undefined4 *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  char *local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = (char *)(**(code **)(*param_2 + 0xdc))();
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  piVar4 = (int *)FUN_007f13a4(uVar3);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (piVar4 == (int *)0xffffffdc) {
    local_24 = (int *)0x0;
    local_58 = (int *)0x0;
  }
  else {
    local_24 = (int *)piVar4[0xe];
    local_58 = (int *)piVar4[0xb];
  }
  local_1c = piVar4;
  if (*(char *)(local_20 + 0xa9) != '\0') {
    local_10 = (float)FUN_004db6f1();
    local_c = 0.0;
    uVar3 = (**(code **)(*piVar4 + 0x18))();
    FUN_0050f691(local_10,uVar3);
    puVar5 = (undefined4 *)FUN_00834708();
    local_68 = *puVar5;
    uStack_64 = puVar5[1];
    uStack_60 = puVar5[2];
    FUN_0050f691(local_10,&local_68);
    FUN_00845b4b(0x3e800000);
    FUN_004deab4();
  }
  if (param_3 == '\0') {
    local_c = 400.0;
    local_10 = 0.0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)piVar4[8] + 0x10))();
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
    local_c = (float)puVar5[2];
    local_10 = (float)puVar5[1];
    local_14 = *puVar5;
    fVar14 = (float10)(**(code **)(*piVar4 + 0x44))();
    if ((float10)10.0 < fVar14) {
      fVar14 = (float10)10.0;
    }
    local_10 = (float)(fVar14 + (float10)0.5 + (float10)local_10);
    local_30 = 0.0;
    local_2c = (undefined4 *)0x0;
    local_28 = 0;
    cVar2 = FUN_006acd34(DAT_00c56840);
    if (cVar2 == '\0') {
      return;
    }
    dVar16 = floor((double)(float)local_2c);
    local_8 = (float)dVar16;
    dVar16 = floor((double)local_30);
    local_38 = (float)dVar16;
    local_34 = (float *)local_8;
    local_c = local_8;
    local_10 = local_38;
  }
  piVar4 = local_58;
  local_8 = 0.0;
  if ((param_3 == '\0') && (local_58 != (int *)0x0)) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c,3);
    fVar14 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar17 = (float)fVar14;
    fVar14 = (float10)thunk_FUN_00477ab1(3);
    fVar18 = (float)fVar14;
    pcVar28 = " ";
    pbVar6 = std::operator<<(local_104,"Sp: ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
    pbVar6 = std::operator<<(pbVar6,pcVar28);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar18);
    uVar11 = *param_1;
    uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_10c);
    dVar16 = floor((double)local_c);
    fVar17 = (float)dVar16;
    dVar16 = floor((double)local_10);
    (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    local_8 = -NAN;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_10c);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_694,3);
  fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  fVar15 = (float10)FUN_008347f1();
  fVar17 = (float)((float10)(float)fVar14 - fVar15);
  pbVar6 = std::operator<<(local_68c,"FTS: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_694);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1cc,3);
  iVar8 = local_20;
  cVar2 = (**(code **)(*(int *)(*(int *)(local_20 + 0xe4) + 4) + 0x90))(local_18);
  pcVar28 = "Yes ";
  if (cVar2 == '\0') {
    pcVar28 = "No  ";
  }
  pbVar6 = std::operator<<(local_1c4,"Pathf: ");
  std::operator<<(pbVar6,pcVar28);
  cVar2 = (**(code **)(*(int *)(*(int *)(iVar8 + 0xe4) + 4) + 0x98))(local_18);
  pcVar28 = "Stall ";
  if (cVar2 == '\0') {
    pcVar28 = "";
  }
  std::operator<<(local_1c4,pcVar28);
  cVar2 = (**(code **)(*(int *)(*(int *)(iVar8 + 0xe4) + 4) + 0x94))(local_18);
  pcVar28 = "S ";
  if (cVar2 == '\0') {
    pcVar28 = "F ";
  }
  std::operator<<(local_1c4,pcVar28);
  pcVar28 = local_18;
  fVar14 = (float10)(**(code **)(*(int *)(*(int *)(iVar8 + 0xe4) + 4) + 0x9c))
                              (local_18,&DAT_00ba78e4);
  fVar17 = (float)(fVar14 * (float10)1000000.0);
  uVar3 = std::setiosflags((int)&local_38);
  puVar26 = local_5c;
  uVar27 = 4;
  uVar7 = std::setprecision((int)puVar26);
  uVar3 = FUN_00825021(local_1c4,uVar7,puVar26,uVar27,uVar3);
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00825021(uVar3);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
  std::operator<<(pbVar6,pcVar28);
  iVar8 = (**(code **)(*param_2 + 0x118))();
  if (iVar8 == 0) {
    pcVar28 = "LTP";
LAB_008291d9:
    std::operator<<(local_1c4,pcVar28);
  }
  else {
    if (iVar8 == 1) {
      pcVar28 = "STP";
      goto LAB_008291d9;
    }
    if (iVar8 == 2) {
      pcVar28 = "LTO";
      goto LAB_008291d9;
    }
    if (iVar8 == 3) {
      pcVar28 = "STO";
      goto LAB_008291d9;
    }
    if (iVar8 == 4) {
      pcVar28 = "Avoid";
      goto LAB_008291d9;
    }
  }
  cVar2 = (**(code **)(*param_2 + 0x16c))(&local_78);
  pcVar28 = " Stuck ";
  if (cVar2 == '\0') {
    pcVar28 = " ----- ";
  }
  pbVar6 = std::operator<<(local_1c4,pcVar28);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,local_78);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_1cc);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_474,3);
  iVar8 = local_20;
  iVar12 = (int)local_18 * 8;
  fVar17 = *(float *)(*(int *)(local_20 + 100) + iVar12);
  pcVar28 = " c/s ";
  pbVar6 = std::operator<<(local_46c,"Sensing: ");
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
  std::operator<<(pbVar6,pcVar28);
  pcVar28 = " us/f";
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (local_46c,*(float *)(*(int *)(iVar8 + 100) + iVar12));
  std::operator<<(pbVar6,pcVar28);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_474);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_364,3);
  iVar8 = local_20;
  pcVar28 = " c/s ";
  fVar17 = *(float *)(*(int *)(local_20 + 0x54) + iVar12);
  pbVar6 = std::operator<<(local_35c,"DecisionM: ");
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
  std::operator<<(pbVar6,pcVar28);
  pcVar28 = " b/c ";
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (local_35c,*(float *)(*(int *)(iVar8 + 0x74) + (int)local_18 * 4));
  std::operator<<(pbVar6,pcVar28);
  pcVar28 = " us/f";
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (local_35c,*(float *)(*(int *)(iVar8 + 0x54) + iVar12 + 4));
  std::operator<<(pbVar6,pcVar28);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_364);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_584,3);
  iVar8 = local_20;
  pcVar28 = " c/s ";
  fVar17 = *(float *)(*(int *)(local_20 + 0x44) + iVar12);
  pbVar6 = std::operator<<(local_57c,"PlanExec: ");
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
  std::operator<<(pbVar6,pcVar28);
  pcVar28 = " us/f";
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (local_57c,*(float *)(*(int *)(iVar8 + 0x44) + iVar12 + 4));
  std::operator<<(pbVar6,pcVar28);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_584);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4fc,3);
  iVar8 = FUN_008341a5();
  if (iVar8 == 0) {
    std::operator<<(local_4f4,"Behaviour: None");
  }
  else {
    pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00809037(local_54,*(undefined1 *)(iVar8 + 4));
    pbVar6 = std::operator<<(local_4f4,"Behaviour: ");
    std::operator<<(pbVar6,pbVar10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_4fc);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60c,3);
  iVar8 = (**(code **)(*param_2 + 0xa0))();
  uVar11 = *(uint *)(iVar8 + 8);
  iVar8 = (**(code **)(*param_2 + 0x8c))();
  local_58 = *(int **)(iVar8 + 8);
  iVar8 = (**(code **)(*param_2 + 0x84))();
  local_18 = *(char **)(iVar8 + 8);
  iVar8 = (**(code **)(*param_2 + 0x90))();
  local_34 = *(float **)(iVar8 + 8);
  pcVar25 = "]";
  pcVar24 = ", H: ";
  pcVar22 = ")";
  pcVar21 = "(";
  pcVar20 = ", S: ";
  pcVar28 = local_18;
  piVar4 = local_58;
  fVar14 = (float10)(**(code **)(*param_2 + 0x98))();
  fVar17 = (float)fVar14;
  pcVar19 = "/";
  pfVar9 = local_34;
  pbVar6 = std::operator<<(local_604,"[F: ");
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(uint)pfVar9);
  pbVar6 = std::operator<<(pbVar6,pcVar19);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
  pbVar6 = std::operator<<(pbVar6,pcVar20);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(uint)pcVar28)
  ;
  pbVar6 = std::operator<<(pbVar6,pcVar21);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(uint)piVar4);
  pbVar6 = std::operator<<(pbVar6,pcVar22);
  pbVar6 = std::operator<<(pbVar6,pcVar24);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar11);
  std::operator<<(pbVar6,pcVar25);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_60c);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_254,3);
  std::operator<<(local_24c,"LodLevel: ");
  piVar4 = (int *)local_1c[8];
  iVar8 = (**(code **)(*param_2 + 8))();
  if (iVar8 == 0) {
    pcVar28 = "Full   / Physics ";
  }
  else if (iVar8 == 1) {
    pcVar28 = "Medium / Physics ";
  }
  else {
    if (iVar8 != 2) goto LAB_008296f1;
    pcVar28 = "Light  / Physics ";
  }
  std::operator<<(local_24c,pcVar28);
LAB_008296f1:
  if ((piVar4 == (int *)0x0) || (cVar2 = FUN_007f50eb(), cVar2 == '\0')) {
    ppuVar23 = &PTR_LAB_00ba77ec;
  }
  else {
    (**(code **)(*piVar4 + 0x94))(1);
    cVar2 = FUN_00832bb8();
    ppuVar23 = (undefined **)"enabled";
    if (cVar2 == '\0') {
      ppuVar23 = (undefined **)"disabled";
    }
  }
  std::operator<<(local_24c,(char *)ppuVar23);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_254);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  if (local_24 != (int *)0x0) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c,3);
    std::operator<<(local_104,"Ctrl: ");
    local_30 = 0.0;
    local_2c = (undefined4 *)0x0;
    local_28 = 0;
    FUN_00824454(&local_30);
    pfVar9 = (float *)FUN_0082443d();
    local_34 = (float *)FUN_00824426();
    fVar17 = *pfVar9;
    pcVar20 = " ";
    pcVar19 = "/";
    pcVar28 = "/";
    fVar18 = local_30;
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (local_104,*local_34);
    pbVar6 = std::operator<<(pbVar6,pcVar28);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar18);
    pbVar6 = std::operator<<(pbVar6,pcVar19);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
    std::operator<<(pbVar6,pcVar20);
    fVar17 = pfVar9[1];
    pcVar19 = "/";
    pcVar28 = "/";
    puVar5 = local_2c;
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (local_104,local_34[1]);
    pbVar6 = std::operator<<(pbVar6,pcVar28);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar6,(float)puVar5);
    pbVar6 = std::operator<<(pbVar6,pcVar19);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
    uVar11 = *param_1;
    uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_10c);
    dVar16 = floor((double)((float)(int)local_8 + local_c));
    fVar17 = (float)dVar16;
    dVar16 = floor((double)local_10);
    (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    local_8 = (float)((int)local_8 + -10);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_10c);
  }
  piVar4 = (int *)(**(code **)(*(int *)local_1c[8] + 0x10))();
  iVar8 = (**(code **)(*piVar4 + 0x3c))();
  bVar1 = false;
  local_68 = *(undefined4 *)(iVar8 + 0x30);
  uStack_64 = *(undefined4 *)(iVar8 + 0x34);
  uStack_60 = *(undefined4 *)(iVar8 + 0x38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
  piVar4 = local_1c;
  if (local_1c == (int *)0xffffffdc) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = (int *)local_1c[0xb];
  }
  if (piVar13 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar13 + 0x2c))();
    iVar8 = FUN_007f13a4(uVar3);
    if (iVar8 != 0) {
      pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (**(code **)(**(int **)(iVar8 + 0x20) + 0x3c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_128,pbVar10);
      bVar1 = true;
    }
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3ec,3);
  pcVar28 = " ";
  (**(code **)(*piVar4 + 0x18))();
  std::operator<<(local_3e4,"Pos: ");
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar6,pcVar28);
  thunk_FUN_0043ce59();
  if (bVar1) {
    pbVar10 = local_128;
    pbVar6 = std::operator<<(local_3e4," Sector: ");
    std::operator<<(pbVar6,pbVar10);
  }
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_3ec);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  iVar8 = *(int *)(local_20 + 4);
  uVar3 = (**(code **)(*param_2 + 0xd4))();
  piVar4 = (int *)(**(code **)(iVar8 + 0x2c))(uVar3);
  uVar3 = (**(code **)(*param_2 + 0xdc))();
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2dc,3);
  iVar8 = (**(code **)(*piVar4 + 0x78))(uVar3);
  pbVar6 = std::operator<<(local_2d4,"C: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar8);
  iVar8 = (**(code **)(*piVar4 + 0x7c))(uVar3);
  pbVar6 = std::operator<<(local_2d4," O: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar8);
  cVar2 = FUN_0089065b(uVar3);
  if (cVar2 == '\0') {
    pcVar28 = " -";
  }
  else {
    pcVar28 = " F";
  }
  std::operator<<(local_2d4,pcVar28);
  cVar2 = FUN_00890683(uVar3);
  if (cVar2 == '\0') {
    pcVar28 = " -";
  }
  else {
    pcVar28 = " A";
  }
  std::operator<<(local_2d4,pcVar28);
  uVar11 = *param_1;
  uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_2dc);
  dVar16 = floor((double)((float)(int)local_8 + local_c));
  fVar17 = (float)dVar16;
  dVar16 = floor((double)local_10);
  (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  local_8 = (float)((int)local_8 + -10);
  if (*(char *)(local_20 + 0xa4) != '\0') {
    uVar11 = FUN_00833ff2();
    local_34 = (float *)(uVar11 & 0xff);
    iVar8 = FUN_0083410c();
    piVar4 = (int *)FUN_00834386();
    _param_3 = 0;
    if ((float *)(uVar11 & 0xff) != (float *)0x0) {
      iVar8 = iVar8 - (int)piVar4;
      do {
        local_24 = piVar4;
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_10c,3);
        pcVar28 = ": ";
        pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00809037(local_54,_param_3);
        pbVar6 = std::operator<<(local_104,pbVar10);
        std::operator<<(pbVar6,pcVar28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        fVar17 = *(float *)(iVar8 + (int)piVar4);
        pcVar28 = ")";
        if ((int *)*piVar4 == (int *)0x0) {
          pcVar19 = "- (";
          pbVar6 = local_104;
        }
        else {
          pcVar19 = " (";
          fVar14 = (float10)(**(code **)(*(int *)*piVar4 + 4))(param_2);
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (local_104,(float)fVar14);
        }
        pbVar6 = std::operator<<(pbVar6,pcVar19);
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar17);
        std::operator<<(pbVar6,pcVar28);
        uVar11 = *param_1;
        uVar3 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(local_10c);
        dVar16 = floor((double)((float)(int)local_8 + local_c));
        fVar17 = (float)dVar16;
        dVar16 = floor((double)local_10);
        (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_144);
        local_8 = (float)((int)local_8 + -10);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_10c);
        _param_3 = _param_3 + 1;
        piVar4 = local_24 + 1;
        local_24 = piVar4;
      } while (_param_3 < (int)local_34);
    }
  }
  cVar2 = (**(code **)(*param_2 + 0x50))();
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"***NO PLAN***");
    uVar11 = *param_1;
    pbVar10 = local_54;
    dVar16 = floor((double)((float)(int)local_8 + local_c));
    fVar17 = (float)dVar16;
    dVar16 = floor((double)(local_10 + 8.0));
    (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,pbVar10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  else {
    uVar3 = (**(code **)(*param_2 + 0x5c))(param_2);
    FUN_008ab2e5(uVar3,param_2);
    local_2c = (undefined4 *)thunk_FUN_0047b0c1();
    piVar4 = (int *)0x0;
    local_28 = 0;
    local_70 = (undefined4 *)thunk_FUN_004987ed();
    local_6c = 0;
    local_80 = (undefined4 *)FUN_00825cae();
    local_7c = 0;
    FUN_008ab246(&local_30);
    FUN_008ab20c(local_74);
    FUN_008ab21b(local_84);
    if (local_70 != (undefined4 *)0x0) {
      piVar4 = (int *)*local_70;
    }
    param_2 = (undefined4 *)0x0;
    if (local_80 != (undefined4 *)0x0) {
      param_2 = (int *)*local_80;
    }
    if (local_2c == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*local_2c;
    }
    local_24 = piVar4;
    if (puVar5 != local_2c) {
      local_58 = (int *)(local_10 + 8.0);
      local_1c = (int *)(local_28 * 10 + -10);
      local_34 = (float *)((float)(int)local_8 + local_c);
      do {
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_10c,3);
        _param_3 = 0;
        if (0 < piVar4[2]) {
          do {
            std::operator<<(local_104,"  ");
            _param_3 = _param_3 + 1;
          } while (_param_3 < piVar4[2]);
        }
        std::operator<<(local_104,
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(puVar5 + 2));
        local_18 = (char *)*param_1;
        fVar17 = (float)local_34 - (float)(int)local_1c;
        uVar3 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(local_10c);
        dVar16 = floor((double)fVar17);
        fVar18 = (float)dVar16;
        dVar16 = floor((double)(float)local_58);
        (**(code **)((int)local_18 + 0x10))((float)dVar16,fVar18,uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_144);
        if (param_2[2] == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,">")
          ;
          uVar11 = *param_1;
          pbVar10 = local_54;
          dVar16 = floor((double)fVar17);
          fVar17 = (float)dVar16;
          dVar16 = floor((double)local_10);
          (**(code **)(uVar11 + 0x10))((float)dVar16,fVar17,pbVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        }
        piVar4 = (int *)*local_24;
        param_2 = (int *)*param_2;
        local_1c = (int *)((int)local_1c + -10);
        local_24 = piVar4;
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_10c);
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != local_2c);
    }
    FUN_00826678();
    thunk_FUN_00498ccf();
    thunk_FUN_004838e0();
    FUN_008ab296();
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_2dc);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_3ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_254);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_60c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_4fc);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_584);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_364);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_474);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_1cc);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_694);
  return;
}


