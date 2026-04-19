// Function: FUN_0062d300
// Address: 0062d300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062d300(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  ulonglong uVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar12;
  undefined4 *puVar13;
  float10 fVar14;
  undefined4 *puVar15;
  undefined4 local_104 [2];
  undefined4 local_fc [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [212];
  undefined4 *puStack_14;
  undefined4 *puStack_8;
  
  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) == 8) {
    local_104[0] = 0;
    cVar7 = (**(code **)(*(int *)*param_2 + 0xc))(local_104,0,param_2[0xb] * 0x2c);
    if (cVar7 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_104,"");
      iVar8 = FUN_005821a0(4,local_104,0,abStack_e8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                      "Translucency sorter failed to lock dynamic vertex buffer!!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_104);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    }
    piVar9 = (int *)param_2[3];
    if (piVar9 != (int *)param_2[4]) {
      do {
        iVar8 = *piVar9;
        *unaff_ESI = *(undefined4 *)(iVar8 + 0x10);
        unaff_ESI[1] = *(undefined4 *)(iVar8 + 0x14);
        unaff_ESI[2] = *(undefined4 *)(iVar8 + 0x18);
        unaff_ESI[3] = *(undefined4 *)(*piVar9 + 0x2c);
        uVar3 = *(undefined4 *)(*piVar9 + 0x30);
        unaff_ESI[5] = uVar3;
        unaff_ESI[4] = uVar3;
        unaff_ESI = unaff_ESI + 0xb;
        piVar9 = piVar9 + 1;
      } while (piVar9 != (int *)param_2[4]);
    }
    cVar7 = (**(code **)(*(int *)*param_2 + 0x10))(1);
    if (cVar7 != '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,"");
    iVar8 = FUN_005821a0(4,abStack_ec,0,&stack0xfffffef8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                    "Translucency sorter failed to unlock dynamic vertex buffer!!");
  }
  else {
    uVar12 = param_2[0x1a] << 1;
    puVar15 = (undefined4 *)0x0;
    local_fc[0] = 0;
    cVar7 = (**(code **)(*(int *)param_2[0xf] + 0xc))(local_fc,0,uVar12);
    if (cVar7 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_104,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
      iVar8 = FUN_005821a0(4,abStack_e8,0,local_104);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                      "Translucency sorter failed to lock dynamic index buffer!!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_104);
    }
    puVar13 = (undefined4 *)param_2[0x12];
    for (uVar10 = uVar12 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *unaff_EBX = *puVar13;
      puVar13 = puVar13 + 1;
      unaff_EBX = unaff_EBX + 1;
    }
    for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined1 *)unaff_EBX = *(undefined1 *)puVar13;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      unaff_EBX = (undefined4 *)((int)unaff_EBX + 1);
    }
    cVar7 = (**(code **)(*(int *)puStack_8[0xf] + 0x10))();
    if (cVar7 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_104,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
      iVar8 = FUN_005821a0(4,abStack_e8,0,local_104);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                      "Translucency sorter failed to unlock dynamic index buffer!!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_104);
    }
    cVar7 = (**(code **)(*(int *)*puStack_8 + 0xc))(&stack0xfffffef0,0,puStack_8[0xb] * 0xb0);
    if (cVar7 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffef0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4,"");
      iVar8 = FUN_005821a0(4,abStack_f4,0,&stack0xfffffef0);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                      "Translucency sorter failed to lock dynamic vertex buffer!!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffef0);
    }
    piVar9 = (int *)puStack_8[3];
    if (piVar9 != (int *)puStack_8[4]) {
      do {
        iVar8 = *piVar9;
        puVar15[0x21] = *(undefined4 *)(iVar8 + 0x10);
        puVar15[0x22] = *(undefined4 *)(iVar8 + 0x14);
        puVar15[0x23] = *(undefined4 *)(iVar8 + 0x18);
        puVar15[0x16] = puVar15[0x21];
        puVar15[0x17] = puVar15[0x22];
        puVar15[0x18] = puVar15[0x23];
        puVar15[0xb] = puVar15[0x16];
        puVar15[0xc] = puVar15[0x17];
        puVar15[0xd] = puVar15[0x18];
        *puVar15 = puVar15[0xb];
        puVar15[1] = puVar15[0xc];
        puVar15[2] = puVar15[0xd];
        puVar15[0x24] = *(undefined4 *)(*piVar9 + 0x2c);
        puVar15[0x19] = puVar15[0x24];
        puVar15[0xe] = puVar15[0x19];
        puVar15[3] = puVar15[0xe];
        fVar14 = (float10)*(float *)(*piVar9 + 0x28);
        if (fVar14 <= (float10)_DAT_008c4fb4) {
          if (fVar14 < (float10)_DAT_008c4fb0) {
            fVar14 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008c4fb4;
        }
        fVar14 = (float10)fsin(fVar14);
        puVar15[0x27] = (float)fVar14;
        puVar15[0x1c] = (float)fVar14;
        fVar4 = (float)puVar15[0x1c];
        puVar15[0x11] = fVar4;
        puVar15[6] = fVar4;
        fVar14 = (float10)*(float *)(*piVar9 + 0x28);
        if (fVar14 <= (float10)_DAT_008c4fb4) {
          if (fVar14 < (float10)_DAT_008c4fb0) {
            fVar14 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008c4fb4;
        }
        fVar14 = (float10)fcos(fVar14);
        puVar15[0x28] = (float)fVar14;
        puVar15[0x1d] = (float)fVar14;
        fVar4 = (float)puVar15[0x1d];
        puVar15[0x12] = fVar4;
        puVar15[7] = fVar4;
        iVar8 = *(int *)(*(int *)(param_1 + 0x44) + 0xc);
        if ((iVar8 == 4) || (iVar8 == 5)) {
          puVar15[4] = -*(float *)(*piVar9 + 0x30);
          puVar15[0x25] = puVar15[4];
          uVar3 = *(undefined4 *)(*piVar9 + 0x30);
          puVar15[0xf] = uVar3;
          puVar15[0x1a] = uVar3;
          puVar15[0x10] = *(float *)(*piVar9 + 0x34) + *(float *)(*piVar9 + 0x34);
          puVar15[5] = puVar15[0x10];
          puVar15[0x26] = 0xb8d1b717;
          puVar15[0x1b] = 0xb8d1b717;
        }
        else {
          puVar15[4] = -*(float *)(*piVar9 + 0x30);
          puVar15[0x25] = puVar15[4];
          uVar3 = *(undefined4 *)(*piVar9 + 0x30);
          puVar15[0xf] = uVar3;
          puVar15[0x1a] = uVar3;
          uVar3 = *(undefined4 *)(*piVar9 + 0x34);
          puVar15[0x10] = uVar3;
          puVar15[5] = uVar3;
          puVar15[0x26] = -*(float *)(*piVar9 + 0x34);
          puVar15[0x1b] = puVar15[0x26];
        }
        uVar12 = *(uint *)(*piVar9 + 0x38);
        if (uVar12 == 0) {
          puVar15[10] = *(undefined4 *)(*piVar9 + 0x40);
          puVar15[8] = 0;
          puVar15[9] = 0;
          puVar15[0x15] = *(undefined4 *)(*piVar9 + 0x40);
          puVar15[0x14] = 0;
          puVar15[0x13] = 0x3f800000;
          puVar15[0x20] = *(undefined4 *)(*piVar9 + 0x40);
          puVar15[0x1e] = 0x3f800000;
          puVar15[0x1f] = 0x3f800000;
          puVar15[0x2b] = *(undefined4 *)(*piVar9 + 0x40);
          puVar15[0x29] = 0;
          puVar15[0x2a] = 0x3f800000;
        }
        else {
          uVar10 = FUN_00804af0();
          uVar5 = (ulonglong)uVar10 % (ulonglong)(uVar12 * uVar12);
          iVar8 = (int)(uVar5 / uVar12);
          iVar11 = (int)(uVar5 % (ulonglong)uVar12);
          fVar4 = (float)iVar11;
          if (iVar11 < 0) {
            fVar4 = fVar4 + _DAT_008c40a0;
          }
          fVar4 = fVar4 * *(float *)(param_1 + 0x3c);
          fVar6 = (float)iVar8;
          if (iVar8 < 0) {
            fVar6 = fVar6 + _DAT_008c40a0;
          }
          fVar6 = fVar6 * *(float *)(param_1 + 0x3c);
          puVar15[10] = 0;
          puVar15[8] = fVar4;
          puVar15[9] = fVar6;
          fVar1 = *(float *)(*piVar9 + 0x3c);
          puVar15[0x15] = 0;
          puVar15[0x13] = fVar4 + fVar1;
          puVar15[0x14] = fVar6;
          fVar1 = *(float *)(*piVar9 + 0x3c);
          fVar2 = *(float *)(*piVar9 + 0x3c);
          puVar15[0x20] = 0;
          puVar15[0x1e] = fVar4 + fVar2;
          puVar15[0x1f] = fVar6 + fVar1;
          fVar1 = *(float *)(*piVar9 + 0x3c);
          puVar15[0x29] = fVar4;
          puVar15[0x2b] = 0;
          puVar15[0x2a] = fVar6 + fVar1;
        }
        puVar15 = puVar15 + 0x2c;
        piVar9 = piVar9 + 1;
        puStack_8 = puStack_14;
      } while (piVar9 != (int *)puStack_14[4]);
    }
    cVar7 = (**(code **)(*(int *)*puStack_8 + 0x10))(1);
    if (cVar7 != '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,"");
    iVar8 = FUN_005821a0(4,abStack_ec,0,&stack0xfffffef8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                    "Translucency sorter failed to unlock dynamic vertex buffer!!");
  }
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffef8);
  return;
}


