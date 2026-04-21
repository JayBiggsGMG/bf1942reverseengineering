/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>::append_realloc
 * Entry: 008737b8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::rend::LightingMaterial,
   std::allocator<dice::ref2::rend::LightingMaterial> >::append_realloc(unsigned long,
   dice::ref2::rend::LightingMaterial const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>
     ::append_realloc(__vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>
                      *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar6 = (ulong)param_2;
  iVar4 = grow_by(param_1,uVar6);
  puVar5 = operator_new(iVar4 * 0x44);
  puVar7 = *(undefined8 **)param_1;
  puVar9 = (undefined8 *)((int)puVar7 + *(int *)(param_1 + 4) * 0x44);
  puVar8 = puVar5;
  if (puVar7 < puVar9) {
    if (((8 < ((int)puVar9 + (0x43 - (int)puVar7)) / 0x44) && (puVar7 <= puVar9)) &&
       (uVar3 = (uint)((int)puVar9 + (-1 - (int)puVar7)) / 0x220, puVar7 < puVar9 + -0x44)) {
      do {
        uVar11 = puVar7[1];
        *puVar8 = *puVar7;
        puVar8[1] = uVar11;
        uVar11 = puVar7[3];
        puVar8[2] = puVar7[2];
        puVar8[3] = uVar11;
        uVar11 = puVar7[5];
        puVar8[4] = puVar7[4];
        puVar8[5] = uVar11;
        uVar11 = puVar7[7];
        puVar8[6] = puVar7[6];
        puVar8[7] = uVar11;
        *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(puVar7 + 8);
        uVar11 = *(undefined8 *)((int)puVar7 + 0x4c);
        *(undefined8 *)((int)puVar8 + 0x44) = *(undefined8 *)((int)puVar7 + 0x44);
        *(undefined8 *)((int)puVar8 + 0x4c) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x5c);
        *(undefined8 *)((int)puVar8 + 0x54) = *(undefined8 *)((int)puVar7 + 0x54);
        *(undefined8 *)((int)puVar8 + 0x5c) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x6c);
        *(undefined8 *)((int)puVar8 + 100) = *(undefined8 *)((int)puVar7 + 100);
        *(undefined8 *)((int)puVar8 + 0x6c) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x7c);
        *(undefined8 *)((int)puVar8 + 0x74) = *(undefined8 *)((int)puVar7 + 0x74);
        *(undefined8 *)((int)puVar8 + 0x7c) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x84) = *(undefined4 *)((int)puVar7 + 0x84);
        uVar11 = puVar7[0x12];
        puVar8[0x11] = puVar7[0x11];
        puVar8[0x12] = uVar11;
        uVar11 = puVar7[0x14];
        puVar8[0x13] = puVar7[0x13];
        puVar8[0x14] = uVar11;
        uVar11 = puVar7[0x16];
        puVar8[0x15] = puVar7[0x15];
        puVar8[0x16] = uVar11;
        uVar11 = puVar7[0x18];
        puVar8[0x17] = puVar7[0x17];
        puVar8[0x18] = uVar11;
        *(undefined4 *)(puVar8 + 0x19) = *(undefined4 *)(puVar7 + 0x19);
        uVar11 = *(undefined8 *)((int)puVar7 + 0xd4);
        *(undefined8 *)((int)puVar8 + 0xcc) = *(undefined8 *)((int)puVar7 + 0xcc);
        *(undefined8 *)((int)puVar8 + 0xd4) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0xe4);
        *(undefined8 *)((int)puVar8 + 0xdc) = *(undefined8 *)((int)puVar7 + 0xdc);
        *(undefined8 *)((int)puVar8 + 0xe4) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0xf4);
        *(undefined8 *)((int)puVar8 + 0xec) = *(undefined8 *)((int)puVar7 + 0xec);
        *(undefined8 *)((int)puVar8 + 0xf4) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x104);
        *(undefined8 *)((int)puVar8 + 0xfc) = *(undefined8 *)((int)puVar7 + 0xfc);
        *(undefined8 *)((int)puVar8 + 0x104) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x10c) = *(undefined4 *)((int)puVar7 + 0x10c);
        uVar11 = puVar7[0x23];
        puVar8[0x22] = puVar7[0x22];
        puVar8[0x23] = uVar11;
        uVar11 = puVar7[0x25];
        puVar8[0x24] = puVar7[0x24];
        puVar8[0x25] = uVar11;
        uVar11 = puVar7[0x27];
        puVar8[0x26] = puVar7[0x26];
        puVar8[0x27] = uVar11;
        uVar11 = puVar7[0x29];
        puVar8[0x28] = puVar7[0x28];
        puVar8[0x29] = uVar11;
        *(undefined4 *)(puVar8 + 0x2a) = *(undefined4 *)(puVar7 + 0x2a);
        uVar11 = *(undefined8 *)((int)puVar7 + 0x15c);
        *(undefined8 *)((int)puVar8 + 0x154) = *(undefined8 *)((int)puVar7 + 0x154);
        *(undefined8 *)((int)puVar8 + 0x15c) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x16c);
        *(undefined8 *)((int)puVar8 + 0x164) = *(undefined8 *)((int)puVar7 + 0x164);
        *(undefined8 *)((int)puVar8 + 0x16c) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x17c);
        *(undefined8 *)((int)puVar8 + 0x174) = *(undefined8 *)((int)puVar7 + 0x174);
        *(undefined8 *)((int)puVar8 + 0x17c) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x18c);
        *(undefined8 *)((int)puVar8 + 0x184) = *(undefined8 *)((int)puVar7 + 0x184);
        *(undefined8 *)((int)puVar8 + 0x18c) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x194) = *(undefined4 *)((int)puVar7 + 0x194);
        uVar11 = puVar7[0x34];
        puVar8[0x33] = puVar7[0x33];
        puVar8[0x34] = uVar11;
        uVar11 = puVar7[0x36];
        puVar8[0x35] = puVar7[0x35];
        puVar8[0x36] = uVar11;
        uVar11 = puVar7[0x38];
        puVar8[0x37] = puVar7[0x37];
        puVar8[0x38] = uVar11;
        uVar11 = puVar7[0x3a];
        puVar8[0x39] = puVar7[0x39];
        puVar8[0x3a] = uVar11;
        *(undefined4 *)(puVar8 + 0x3b) = *(undefined4 *)(puVar7 + 0x3b);
        uVar11 = *(undefined8 *)((int)puVar7 + 0x1e4);
        *(undefined8 *)((int)puVar8 + 0x1dc) = *(undefined8 *)((int)puVar7 + 0x1dc);
        *(undefined8 *)((int)puVar8 + 0x1e4) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 500);
        *(undefined8 *)((int)puVar8 + 0x1ec) = *(undefined8 *)((int)puVar7 + 0x1ec);
        *(undefined8 *)((int)puVar8 + 500) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x204);
        *(undefined8 *)((int)puVar8 + 0x1fc) = *(undefined8 *)((int)puVar7 + 0x1fc);
        *(undefined8 *)((int)puVar8 + 0x204) = uVar11;
        uVar11 = *(undefined8 *)((int)puVar7 + 0x214);
        *(undefined8 *)((int)puVar8 + 0x20c) = *(undefined8 *)((int)puVar7 + 0x20c);
        *(undefined8 *)((int)puVar8 + 0x214) = uVar11;
        puVar2 = (undefined4 *)((int)puVar7 + 0x21c);
        puVar7 = puVar7 + 0x44;
        *(undefined4 *)((int)puVar8 + 0x21c) = *puVar2;
        puVar8 = puVar8 + 0x44;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar3 = (uint)((int)puVar9 + (0x43 - (int)puVar7)) / 0x44;
    if (puVar7 < puVar9) {
      do {
        uVar11 = puVar7[1];
        *puVar8 = *puVar7;
        puVar8[1] = uVar11;
        uVar11 = puVar7[3];
        puVar8[2] = puVar7[2];
        puVar8[3] = uVar11;
        uVar11 = puVar7[5];
        puVar8[4] = puVar7[4];
        puVar8[5] = uVar11;
        uVar11 = puVar7[7];
        puVar8[6] = puVar7[6];
        puVar8[7] = uVar11;
        puVar9 = puVar7 + 8;
        puVar7 = (undefined8 *)((int)puVar7 + 0x44);
        *(undefined4 *)(puVar8 + 8) = *(undefined4 *)puVar9;
        puVar8 = (undefined8 *)((int)puVar8 + 0x44);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  uVar18 = *param_3;
  uVar17 = param_3[1];
  uVar16 = param_3[2];
  uVar15 = param_3[3];
  uVar14 = param_3[4];
  uVar13 = param_3[5];
  uVar12 = param_3[6];
  uVar11 = param_3[7];
  uVar1 = *(undefined4 *)(param_3 + 8);
  if ((param_2 & 0xffffffff) != 0) {
    uVar10 = (param_2 << 0x20) >> 0x22;
    if (uVar10 != 0) {
      do {
        *puVar8 = uVar18;
        puVar8[1] = uVar17;
        puVar8[2] = uVar16;
        puVar8[3] = uVar15;
        puVar8[4] = uVar14;
        puVar8[5] = uVar13;
        puVar8[6] = uVar12;
        puVar8[7] = uVar11;
        *(undefined4 *)(puVar8 + 8) = uVar1;
        *(undefined8 *)((int)puVar8 + 0x44) = uVar18;
        *(undefined8 *)((int)puVar8 + 0x4c) = uVar17;
        *(undefined8 *)((int)puVar8 + 0x54) = uVar16;
        *(undefined8 *)((int)puVar8 + 0x5c) = uVar15;
        *(undefined8 *)((int)puVar8 + 100) = uVar14;
        *(undefined8 *)((int)puVar8 + 0x6c) = uVar13;
        *(undefined8 *)((int)puVar8 + 0x74) = uVar12;
        *(undefined8 *)((int)puVar8 + 0x7c) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x84) = uVar1;
        puVar8[0x11] = uVar18;
        puVar8[0x12] = uVar17;
        puVar8[0x13] = uVar16;
        puVar8[0x14] = uVar15;
        puVar8[0x15] = uVar14;
        puVar8[0x16] = uVar13;
        puVar8[0x17] = uVar12;
        puVar8[0x18] = uVar11;
        *(undefined4 *)(puVar8 + 0x19) = uVar1;
        *(undefined8 *)((int)puVar8 + 0xcc) = uVar18;
        *(undefined8 *)((int)puVar8 + 0xd4) = uVar17;
        *(undefined8 *)((int)puVar8 + 0xdc) = uVar16;
        *(undefined8 *)((int)puVar8 + 0xe4) = uVar15;
        *(undefined8 *)((int)puVar8 + 0xec) = uVar14;
        *(undefined8 *)((int)puVar8 + 0xf4) = uVar13;
        *(undefined8 *)((int)puVar8 + 0xfc) = uVar12;
        *(undefined8 *)((int)puVar8 + 0x104) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x10c) = uVar1;
        puVar8 = puVar8 + 0x22;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_00873c18;
    }
    do {
      *puVar8 = uVar18;
      puVar8[1] = uVar17;
      puVar8[2] = uVar16;
      puVar8[3] = uVar15;
      puVar8[4] = uVar14;
      puVar8[5] = uVar13;
      puVar8[6] = uVar12;
      puVar8[7] = uVar11;
      *(undefined4 *)(puVar8 + 8) = uVar1;
      puVar8 = (undefined8 *)((int)puVar8 + 0x44);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00873c18:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = puVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar6;
  return;
}


