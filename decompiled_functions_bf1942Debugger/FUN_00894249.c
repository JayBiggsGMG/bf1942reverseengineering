/*
 * Program: BF1942_r.exe
 * Function: FUN_00894249
 * Entry: 00894249
 * Naming: address-based
 */


void FUN_00894249(void)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int in_ECX;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  char *pcVar11;
  undefined4 uVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [31];
  char local_11;
  float local_10;
  undefined4 *local_c;
  char local_5;
  
  local_5 = '\0';
  local_c = (undefined4 *)0x0;
  FUN_00818b12();
  local_11 = FUN_00818c51();
  uVar12 = *(undefined4 *)(in_ECX + 0x214);
  FUN_00818b12(uVar12);
  iVar4 = FUN_00818ba9(uVar12);
  if (iVar4 != 0) {
    iVar5 = *(int *)(in_ECX + 4);
    local_5 = '\0';
    FUN_00823a2f(*(undefined4 *)(iVar5 + 0x2c + *(int *)(iVar5 + 0x40) * 4),
                 *(undefined4 *)(iVar5 + 0x34 + *(int *)(iVar5 + 0x40) * 4),
                 *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x10),*(undefined4 *)(in_ECX + 0x214));
    puVar8 = *(undefined4 **)(in_ECX + 300);
    local_c = puVar8;
    if (puVar8 != *(undefined4 **)(in_ECX + 0x130)) {
      do {
        if (puVar8[4] == iVar4) {
          local_c = puVar8;
          FUN_00894083(&local_c);
          local_5 = '\x01';
        }
        puVar8 = puVar8 + 5;
      } while (puVar8 != *(undefined4 **)(in_ECX + 0x130));
      local_c = puVar8;
      if (local_5 != '\0') {
        return;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"member");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIStrategic\\SAI.cpp");
    iVar5 = FUN_006018db(3,local_30,0x50d,local_4c);
    pcVar13 = ".";
    iVar4 = *(int *)(in_ECX + 0x214);
    pcVar11 = " does not belong to SAI ";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0082316a();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Strategy ");
    pbVar7 = std::operator<<(pbVar7,pbVar6);
    pbVar7 = std::operator<<(pbVar7,pcVar11);
    pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar4);
    std::operator<<(pbVar7,pcVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    return;
  }
  pfVar9 = *(float **)(in_ECX + 300);
  if (pfVar9 != *(float **)(in_ECX + 0x130)) {
    do {
      iVar4 = *(int *)(in_ECX + 4);
      fVar10 = (float10)FUN_00823a2f(*(undefined4 *)(iVar4 + 0x2c + *(int *)(iVar4 + 0x40) * 4),
                                     *(undefined4 *)(iVar4 + 0x34 + *(int *)(iVar4 + 0x40) * 4),
                                     *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x10),
                                     *(undefined4 *)(in_ECX + 0x214));
      pfVar9[1] = (float)fVar10;
      if (pfVar9[1] < 0.0) {
        pfVar9[1] = 0.0;
      }
      if (pfVar9[1] == 0.0) {
        if (*pfVar9 == 0.0) {
          fVar3 = 1.0;
        }
        else {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = *pfVar9 / pfVar9[1];
      }
      if ((fVar3 < 0.83 != (fVar3 == 0.83)) || (1.2 <= fVar3)) {
        local_5 = '\x01';
      }
      pfVar9 = pfVar9 + 5;
    } while (pfVar9 != *(float **)(in_ECX + 0x130));
    if (local_5 != '\0') goto LAB_00894477;
  }
  fVar10 = (float10)FUN_0088f441();
  local_10 = (float)fVar10;
  iVar4 = *(int *)(in_ECX + 0x138);
  fVar10 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  if (fVar10 - (float10)*(float *)(iVar4 + 8) < (float10)local_10) {
    return;
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x138) + 0xc);
  *piVar1 = *piVar1 + 1;
LAB_00894477:
  for (puVar8 = *(undefined4 **)(in_ECX + 300); puVar8 != *(undefined4 **)(in_ECX + 0x130);
      puVar8 = puVar8 + 5) {
    *puVar8 = puVar8[1];
    fVar10 = (float10)FUN_004ef93d(0,puVar8[1]);
    local_c = (undefined4 *)(float)(fVar10 + (float10)(float)local_c);
  }
  fVar10 = (float10)FUN_005687fa();
  puVar2 = *(undefined4 **)(in_ECX + 0x130);
  local_10 = (float)(fVar10 * (float10)(float)local_c);
  for (puVar8 = *(undefined4 **)(in_ECX + 300); local_c = puVar8, puVar8 != puVar2;
      puVar8 = puVar8 + 5) {
    fVar10 = (float10)FUN_004ef93d(0,*puVar8);
    fVar10 = (float10)local_10 - fVar10;
    local_10 = (float)fVar10;
    if (fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) break;
  }
  if (puVar8 == puVar2) {
    puVar8 = puVar8 + -5;
    local_c = puVar8;
  }
  if (local_11 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AIStrategic\\SAI.cpp");
    local_10 = (float)FUN_006018db(0,local_4c,0x558,local_30);
    pcVar11 = " was chosen as active strategy.";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0082316a();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             ((int)local_10 + 0x40),pbVar6);
    std::operator<<(pbVar7,pcVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  if (puVar8[4] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"stratIter->strategy != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AIStrategic\\SAI.cpp");
    iVar5 = FUN_006018db(3,local_4c,0x55b,local_30);
    pcVar11 = " has no valid strategy.";
    iVar4 = *(int *)(in_ECX + 0x214);
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "SAI on side ");
    pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar4);
    std::operator<<(pbVar7,pcVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  FUN_00894083(&local_c);
  return;
}


