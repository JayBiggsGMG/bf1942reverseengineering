/*
 * Program: BF1942_r.exe
 * Function: FUN_00638f11
 * Entry: 00638f11
 * Naming: address-based
 */


void FUN_00638f11(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  undefined1 local_78 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar9 = 0;
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x48);
  if (iVar2 == param_1) {
    return;
  }
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == *(int *)(param_1 + 4))) {
    *(uint *)(in_ECX + 0x48) = param_1;
  }
  iVar2 = *(int *)(in_ECX + -0x120);
  iVar1 = FUN_006313b9();
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x2a1) != '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x48) == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x298) == 0) {
    return;
  }
  if (*(int *)(*(int *)(*(int *)(iVar2 + 0xac) + 4) + 0x24) == 0) {
    return;
  }
  if ((DAT_00c5663c != '\0') || (iVar2 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar2 == 0)) {
    iVar2 = *(int *)(*(int *)(in_ECX + -0x120) + 0xac);
    param_1 = 0;
    if (iVar2 == *(int *)(*(int *)(in_ECX + -0x120) + 0xb0)) {
LAB_0063933c:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"Engine\\GeomBase\\AnimatedMesh.cpp");
      iVar9 = FUN_006018db(4,local_50,0xe0,local_34);
      pcVar11 = " no vertices skinned.";
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(*(int *)(in_ECX + -0x120) + 0x48));
      std::operator<<(pbVar8,pcVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    else {
      do {
        FUN_00638528(iVar2,iVar9,&param_1);
        iVar2 = iVar2 + 0x10;
        iVar9 = iVar9 + 1;
      } while (iVar2 != *(int *)(*(int *)(in_ECX + -0x120) + 0xb0));
      if (param_1 == 0) goto LAB_0063933c;
    }
    local_18 = (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(in_ECX + -0x120) + 0xac) + 4) +
                                      0x24) + 0x18))();
    param_1 = 0;
    iVar9 = FUN_006313b9();
    if (iVar9 != 0) {
      local_10 = 0;
      do {
        local_14 = *(int *)(*(int *)(in_ECX + -0x120) + 0xac) + local_10;
        local_c = 0;
        iVar9 = FUN_006313d7();
        if (iVar9 != 0) {
          local_8 = 0;
          do {
            if (*(int *)(*(int *)(local_14 + 4) + local_8 + 0x24) != 0) {
              FUN_006316ba();
            }
            local_c = local_c + 1;
            local_8 = local_8 + 0x98;
            uVar6 = FUN_006313d7();
          } while (local_c < uVar6);
        }
        param_1 = param_1 + 1;
        local_10 = local_10 + 0x10;
        uVar6 = FUN_006313b9();
      } while (param_1 < uVar6);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Dynamic:256");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_50,0,0,local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uVar3 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,local_18,0);
    FUN_006316d7(uVar3);
    (**(code **)(*DAT_00c549c4 + 0x18))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Dynamic:257");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_50,0,0,local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uVar3 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,local_18,0);
    FUN_006316d7(uVar3);
    (**(code **)(*DAT_00c549c4 + 0x18))();
    param_1 = 0;
    iVar9 = FUN_006313b9();
    if (iVar9 != 0) {
      local_8 = 0;
      do {
        iVar2 = *(int *)(*(int *)(in_ECX + -0x120) + 0xac) + local_8;
        local_c = 0;
        iVar9 = FUN_006313d7();
        if (iVar9 != 0) {
          local_10 = 0;
          do {
            *(undefined4 *)(local_10 + 0x24 + *(int *)(iVar2 + 4)) =
                 *(undefined4 *)(*(int *)(in_ECX + -0x120) + 0x1ac);
            (**(code **)**(undefined4 **)(*(int *)(in_ECX + -0x120) + 0x1ac))();
            local_c = local_c + 1;
            local_10 = local_10 + 0x98;
            uVar6 = FUN_006313d7();
          } while (local_c < uVar6);
        }
        param_1 = param_1 + 1;
        local_8 = local_8 + 0x10;
        uVar6 = FUN_006313b9();
      } while (param_1 < uVar6);
    }
    goto LAB_006395c8;
  }
  FUN_004daa00(0);
  FUN_0051667b(&DAT_00bfde60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"Shaders/SkinningShadowGen");
  uVar3 = (**(code **)(*DAT_00c549c4 + 0x24))(local_34,local_78);
  piVar4 = (int *)FUN_005ef13b(uVar3);
  iVar9 = *piVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  if (iVar9 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\GeomBase\\AnimatedMesh.cpp");
    iVar9 = FUN_006018db(4,local_34,0xa3,local_50);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                    "Shaders/SkinningShadowGen vertex shader not created");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  iVar9 = *DAT_00c549c4;
  pbVar14 = local_50;
  uVar13 = 0;
  uVar12 = 0;
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_94,"AnimatedMeshHwShader/");
  uVar3 = std::operator+(local_34,pbVar5);
  (**(code **)(iVar9 + 0x14))(uVar3,uVar12,uVar13,pbVar14);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  iVar9 = *(int *)(in_ECX + -0x120);
  for (iVar2 = *(int *)(iVar9 + 0xac); iVar2 != *(int *)(iVar9 + 0xb0); iVar2 = iVar2 + 0x10) {
    local_8 = 0;
    iVar9 = FUN_006313d7();
    if (iVar9 != 0) {
      param_1 = 0;
      do {
        piVar4 = *(int **)(*(int *)(iVar2 + 4) + param_1 + 0x24);
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 0x28))();
          uVar3 = (**(code **)(*DAT_00c549c4 + 0x1c))(0x11,DAT_00bfde60,uVar3);
          FUN_006316d7(uVar3);
        }
        local_8 = local_8 + 1;
        param_1 = param_1 + 0x98;
        uVar6 = FUN_006313d7();
      } while (local_8 < uVar6);
    }
    iVar9 = *(int *)(in_ECX + -0x120);
  }
  (**(code **)(*DAT_00c549c4 + 0x18))();
  local_68 = 0x497423f0;
  local_64 = 0x497423f0;
  local_60 = 0x497423f0;
  *(undefined4 *)(in_ECX + -0x11c) = 0x497423f0;
  local_5c = 0xc97423f0;
  *(undefined4 *)(in_ECX + -0x118) = 0x497423f0;
  local_58 = 0xc97423f0;
  local_54 = 0xc97423f0;
  *(undefined4 *)(in_ECX + -0x114) = 0x497423f0;
  *(undefined4 *)(in_ECX + -0x110) = 0xc97423f0;
  *(undefined4 *)(in_ECX + -0x10c) = 0xc97423f0;
  *(undefined4 *)(in_ECX + -0x108) = 0xc97423f0;
  *(undefined1 *)(in_ECX + -0xfc) = 1;
  iVar9 = *(int *)(*(int *)(in_ECX + -0x120) + 0xac);
  iVar2 = 0;
  param_1 = 0;
  if (iVar9 == *(int *)(*(int *)(in_ECX + -0x120) + 0xb0)) {
LAB_006391eb:
    puVar7 = (undefined4 *)thunk_FUN_0047ec56();
    local_5c = *puVar7;
    local_58 = puVar7[1];
    local_54 = puVar7[2];
    FUN_005ae7be(&local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\GeomBase\\AnimatedMesh.cpp");
    iVar9 = FUN_006018db(4,local_50,0xc3,local_34);
    pcVar11 = " no vertices skinned.";
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(*(int *)(in_ECX + -0x120) + 0x48));
    std::operator<<(pbVar8,pcVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  else {
    do {
      FUN_006384a3(iVar9,iVar2,*(undefined4 *)(in_ECX + 0x48),&param_1,in_ECX + -0x11c);
      iVar9 = iVar9 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar9 != *(int *)(*(int *)(in_ECX + -0x120) + 0xb0));
    if (param_1 == 0) goto LAB_006391eb;
  }
  *(float *)(in_ECX + -0x110) = *(float *)(in_ECX + -0x110) + 0.2;
  *(float *)(in_ECX + -0x10c) = *(float *)(in_ECX + -0x10c) + 0.2;
  *(float *)(in_ECX + -0x108) = *(float *)(in_ECX + -0x108) + 0.2;
  *(float *)(in_ECX + -0x11c) = *(float *)(in_ECX + -0x11c) - 0.2;
  *(float *)(in_ECX + -0x118) = *(float *)(in_ECX + -0x118) - 0.2;
  *(float *)(in_ECX + -0x114) = *(float *)(in_ECX + -0x114) - 0.2;
  FUN_00634d2e();
  fVar10 = (float10)FUN_00635bc4();
  *(float *)(in_ECX + -0xf8) = (float)fVar10;
  *(undefined1 *)(*(int *)(in_ECX + -0x120) + 0x2a0) = 1;
  FUN_004dd382();
LAB_006395c8:
  *(undefined1 *)(*(int *)(in_ECX + -0x120) + 0x2a1) = 1;
  return;
}


