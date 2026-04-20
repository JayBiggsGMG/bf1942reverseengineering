/*
 * Program: BF1942_r.exe
 * Function: FUN_006dc0ae
 * Entry: 006dc0ae
 * Naming: address-based
 */


void FUN_006dc0ae(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  int in_ECX;
  float10 fVar14;
  undefined4 uVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  void *local_10;
  uint local_c;
  undefined4 *local_8;
  
  puVar7 = param_1;
  if (*(int *)(*(int *)(in_ECX + 0x44) + 0xc) == 8) {
    piVar10 = param_1 + 0xb;
    piVar3 = (int *)*param_1;
    param_1 = (undefined4 *)0x0;
    cVar8 = (**(code **)(*piVar3 + 0xc))(&param_1,0,*piVar10 * 0x2c);
    if (cVar8 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar9 = FUN_006018db(4,local_2c,0x14f,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                      "Translucency sorter failed to lock dynamic vertex buffer!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    for (piVar10 = (int *)puVar7[3]; piVar10 != (int *)puVar7[4]; piVar10 = piVar10 + 1) {
      iVar9 = *piVar10;
      *param_1 = *(undefined4 *)(iVar9 + 0x10);
      param_1[1] = *(undefined4 *)(iVar9 + 0x14);
      param_1[2] = *(undefined4 *)(iVar9 + 0x18);
      param_1[3] = *(undefined4 *)(*piVar10 + 0x2c);
      param_1[5] = *(undefined4 *)(*piVar10 + 0x30);
      param_1[4] = param_1[5];
      param_1 = param_1 + 0xb;
    }
    cVar8 = (**(code **)(*(int *)*puVar7 + 0x10))(1);
    if (cVar8 != '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
    uVar15 = 0x161;
  }
  else {
    iVar9 = param_1[0x1a];
    local_10 = (void *)0x0;
    cVar8 = (**(code **)(*(int *)param_1[0xf] + 0xc))(&local_10,0,iVar9 << 1);
    if (cVar8 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar11 = FUN_006018db(4,local_48,0x16e,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar11 + 0x40),
                      "Translucency sorter failed to lock dynamic index buffer!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    memcpy(local_10,(void *)puVar7[0x12],iVar9 << 1);
    cVar8 = (**(code **)(*(int *)puVar7[0xf] + 0x10))();
    if (cVar8 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar9 = FUN_006018db(4,local_48,0x176,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                      "Translucency sorter failed to unlock dynamic index buffer!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    local_8 = (undefined4 *)0x0;
    cVar8 = (**(code **)(*(int *)*puVar7 + 0xc))(&local_8,0,puVar7[0xb] * 0xb0);
    if (cVar8 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar9 = FUN_006018db(4,local_48,0x180,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                      "Translucency sorter failed to lock dynamic vertex buffer!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    piVar10 = (int *)puVar7[3];
    if (piVar10 != (int *)param_1[4]) {
      do {
        iVar9 = *piVar10;
        local_8[0x21] = *(undefined4 *)(iVar9 + 0x10);
        local_8[0x22] = *(undefined4 *)(iVar9 + 0x14);
        local_8[0x23] = *(undefined4 *)(iVar9 + 0x18);
        local_8[0x16] = local_8[0x21];
        local_8[0x17] = local_8[0x22];
        local_8[0x18] = local_8[0x23];
        local_8[0xb] = local_8[0x16];
        local_8[0xc] = local_8[0x17];
        local_8[0xd] = local_8[0x18];
        *local_8 = local_8[0xb];
        local_8[1] = local_8[0xc];
        local_8[2] = local_8[0xd];
        local_8[0x24] = *(undefined4 *)(*piVar10 + 0x2c);
        local_8[0x19] = local_8[0x24];
        local_8[0xe] = local_8[0x19];
        local_8[3] = local_8[0xe];
        fVar14 = (float10)thunk_FUN_0049a05d(*(undefined4 *)(*piVar10 + 0x28));
        local_8[0x27] = (float)fVar14;
        local_8[0x1c] = (float)fVar14;
        local_8[0x11] = local_8[0x1c];
        local_8[6] = local_8[0x11];
        fVar14 = (float10)FUN_00568715(*(undefined4 *)(*piVar10 + 0x28));
        local_8[0x28] = (float)fVar14;
        local_8[0x1d] = (float)fVar14;
        local_8[0x12] = local_8[0x1d];
        local_8[7] = local_8[0x12];
        iVar9 = *(int *)(*(int *)(in_ECX + 0x44) + 0xc);
        if ((iVar9 == 4) || (iVar9 == 5)) {
          local_8[4] = -*(float *)(*piVar10 + 0x30);
          local_8[0x25] = local_8[4];
          local_8[0xf] = *(undefined4 *)(*piVar10 + 0x30);
          local_8[0x1a] = local_8[0xf];
          local_8[0x10] = *(float *)(*piVar10 + 0x34) + *(float *)(*piVar10 + 0x34);
          local_8[5] = local_8[0x10];
          local_8[0x26] = 0xb8d1b717;
          fVar1 = -0.0001;
        }
        else {
          local_8[4] = -*(float *)(*piVar10 + 0x30);
          local_8[0x25] = local_8[4];
          local_8[0xf] = *(undefined4 *)(*piVar10 + 0x30);
          local_8[0x1a] = local_8[0xf];
          local_8[0x10] = *(undefined4 *)(*piVar10 + 0x34);
          local_8[5] = local_8[0x10];
          local_8[0x26] = -*(float *)(*piVar10 + 0x34);
          fVar1 = (float)local_8[0x26];
        }
        local_8[0x1b] = fVar1;
        uVar4 = *(uint *)(*piVar10 + 0x38);
        if (uVar4 == 0) {
          uVar15 = *(undefined4 *)(*piVar10 + 0x40);
          local_8[8] = 0;
          local_8[9] = 0;
          local_8[10] = uVar15;
          uVar15 = *(undefined4 *)(*piVar10 + 0x40);
          local_8[0x13] = 0x3f800000;
          local_8[0x14] = 0;
          local_8[0x15] = uVar15;
          uVar15 = *(undefined4 *)(*piVar10 + 0x40);
          local_8[0x1e] = 0x3f800000;
          local_8[0x1f] = 0x3f800000;
          local_8[0x20] = uVar15;
          fVar1 = *(float *)(*piVar10 + 0x40);
          pfVar13 = (float *)(local_8 + 0x29);
          *pfVar13 = 0.0;
          local_8[0x2a] = 0x3f800000;
        }
        else {
          local_c = uVar4;
          uVar12 = FUN_00921ea8();
          uVar5 = (ulonglong)uVar12 % (ulonglong)(uVar4 * uVar4);
          local_c = (uint)(uVar5 / uVar4);
          iVar9 = (int)(uVar5 % (ulonglong)uVar4);
          fVar1 = (float)iVar9;
          if (iVar9 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * *(float *)(in_ECX + 0x3c);
          fVar6 = (float)(int)local_c;
          if ((int)local_c < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          fVar6 = fVar6 * *(float *)(in_ECX + 0x3c);
          local_8[8] = fVar1;
          local_8[9] = fVar6;
          local_8[10] = 0;
          local_8[0x13] = fVar1 + *(float *)(*piVar10 + 0x3c);
          local_8[0x14] = fVar6;
          local_8[0x15] = 0;
          fVar2 = *(float *)(*piVar10 + 0x3c);
          local_8[0x1e] = fVar1 + *(float *)(*piVar10 + 0x3c);
          local_8[0x1f] = fVar6 + fVar2;
          local_8[0x20] = 0;
          fVar2 = *(float *)(*piVar10 + 0x3c);
          pfVar13 = (float *)(local_8 + 0x29);
          *pfVar13 = fVar1;
          local_8[0x2a] = fVar6 + fVar2;
          fVar1 = 0.0;
        }
        pfVar13[2] = fVar1;
        local_8 = local_8 + 0x2c;
        piVar10 = piVar10 + 1;
      } while (piVar10 != (int *)param_1[4]);
    }
    cVar8 = (**(code **)(*(int *)*param_1 + 0x10))(1);
    if (cVar8 != '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
    uVar15 = 0x1b6;
  }
  iVar9 = FUN_006018db(4,local_48,uVar15,local_2c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                  "Translucency sorter failed to unlock dynamic vertex buffer!!");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


