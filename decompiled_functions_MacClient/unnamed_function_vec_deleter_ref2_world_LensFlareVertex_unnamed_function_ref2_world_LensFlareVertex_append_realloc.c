/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::append_realloc
 * Entry: 00812664
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> >::append_realloc(unsigned long,
   dice::ref2::world::LensFlareVertex const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
     ::append_realloc(__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar10 = (ulong)param_2;
  iVar7 = grow_by(param_1,uVar10);
  puVar8 = operator_new(iVar7 * 0x28);
  if (puVar8 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar6 = *(undefined4 **)param_1;
  puVar11 = puVar6 + *(int *)(param_1 + 4) * 10;
  puVar9 = puVar8;
  if (puVar6 < puVar11) {
    if (((8 < ((int)puVar11 + (0x27 - (int)puVar6)) / 0x28) && (puVar6 <= puVar11)) &&
       (uVar12 = (uint)((int)puVar11 + (-1 - (int)puVar6)) / 0x140, puVar6 < puVar11 + -0x50)) {
      do {
        uVar1 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        puVar9[2] = puVar6[2];
        puVar9[3] = puVar6[3];
        *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar6 + 4);
        *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar6 + 6);
        *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(puVar6 + 8);
        uVar1 = puVar6[0xb];
        puVar9[10] = puVar6[10];
        puVar9[0xb] = uVar1;
        puVar9[0xc] = puVar6[0xc];
        puVar9[0xd] = puVar6[0xd];
        *(undefined8 *)(puVar9 + 0xe) = *(undefined8 *)(puVar6 + 0xe);
        *(undefined8 *)(puVar9 + 0x10) = *(undefined8 *)(puVar6 + 0x10);
        *(undefined8 *)(puVar9 + 0x12) = *(undefined8 *)(puVar6 + 0x12);
        uVar1 = puVar6[0x15];
        puVar9[0x14] = puVar6[0x14];
        puVar9[0x15] = uVar1;
        puVar9[0x16] = puVar6[0x16];
        puVar9[0x17] = puVar6[0x17];
        *(undefined8 *)(puVar9 + 0x18) = *(undefined8 *)(puVar6 + 0x18);
        *(undefined8 *)(puVar9 + 0x1a) = *(undefined8 *)(puVar6 + 0x1a);
        *(undefined8 *)(puVar9 + 0x1c) = *(undefined8 *)(puVar6 + 0x1c);
        uVar1 = puVar6[0x1f];
        puVar9[0x1e] = puVar6[0x1e];
        puVar9[0x1f] = uVar1;
        puVar9[0x20] = puVar6[0x20];
        puVar9[0x21] = puVar6[0x21];
        *(undefined8 *)(puVar9 + 0x22) = *(undefined8 *)(puVar6 + 0x22);
        *(undefined8 *)(puVar9 + 0x24) = *(undefined8 *)(puVar6 + 0x24);
        *(undefined8 *)(puVar9 + 0x26) = *(undefined8 *)(puVar6 + 0x26);
        uVar1 = puVar6[0x29];
        puVar9[0x28] = puVar6[0x28];
        puVar9[0x29] = uVar1;
        puVar9[0x2a] = puVar6[0x2a];
        puVar9[0x2b] = puVar6[0x2b];
        *(undefined8 *)(puVar9 + 0x2c) = *(undefined8 *)(puVar6 + 0x2c);
        *(undefined8 *)(puVar9 + 0x2e) = *(undefined8 *)(puVar6 + 0x2e);
        *(undefined8 *)(puVar9 + 0x30) = *(undefined8 *)(puVar6 + 0x30);
        uVar1 = puVar6[0x33];
        puVar9[0x32] = puVar6[0x32];
        puVar9[0x33] = uVar1;
        puVar9[0x34] = puVar6[0x34];
        puVar9[0x35] = puVar6[0x35];
        *(undefined8 *)(puVar9 + 0x36) = *(undefined8 *)(puVar6 + 0x36);
        *(undefined8 *)(puVar9 + 0x38) = *(undefined8 *)(puVar6 + 0x38);
        *(undefined8 *)(puVar9 + 0x3a) = *(undefined8 *)(puVar6 + 0x3a);
        uVar1 = puVar6[0x3d];
        puVar9[0x3c] = puVar6[0x3c];
        puVar9[0x3d] = uVar1;
        puVar9[0x3e] = puVar6[0x3e];
        puVar9[0x3f] = puVar6[0x3f];
        *(undefined8 *)(puVar9 + 0x40) = *(undefined8 *)(puVar6 + 0x40);
        *(undefined8 *)(puVar9 + 0x42) = *(undefined8 *)(puVar6 + 0x42);
        *(undefined8 *)(puVar9 + 0x44) = *(undefined8 *)(puVar6 + 0x44);
        uVar1 = puVar6[0x47];
        puVar9[0x46] = puVar6[0x46];
        puVar9[0x47] = uVar1;
        puVar9[0x48] = puVar6[0x48];
        puVar9[0x49] = puVar6[0x49];
        *(undefined8 *)(puVar9 + 0x4a) = *(undefined8 *)(puVar6 + 0x4a);
        *(undefined8 *)(puVar9 + 0x4c) = *(undefined8 *)(puVar6 + 0x4c);
        puVar5 = (undefined8 *)(puVar6 + 0x4e);
        puVar6 = puVar6 + 0x50;
        *(undefined8 *)(puVar9 + 0x4e) = *puVar5;
        puVar9 = puVar9 + 0x50;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar12 = (uint)((int)puVar11 + (0x27 - (int)puVar6)) / 0x28;
    if (puVar6 < puVar11) {
      do {
        uVar1 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        puVar9[2] = puVar6[2];
        puVar9[3] = puVar6[3];
        *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar6 + 4);
        *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar6 + 6);
        puVar5 = (undefined8 *)(puVar6 + 8);
        puVar6 = puVar6 + 10;
        *(undefined8 *)(puVar9 + 8) = *puVar5;
        puVar9 = puVar9 + 10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar16 = *(undefined8 *)(param_3 + 4);
  uVar15 = *(undefined8 *)(param_3 + 6);
  uVar14 = *(undefined8 *)(param_3 + 8);
  if ((param_2 & 0xffffffff) != 0) {
    uVar13 = (param_2 << 0x20) >> 0x22;
    if (uVar13 != 0) {
      do {
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar4;
        *(undefined8 *)(puVar9 + 4) = uVar16;
        *(undefined8 *)(puVar9 + 6) = uVar15;
        *(undefined8 *)(puVar9 + 8) = uVar14;
        puVar9[10] = uVar1;
        puVar9[0xb] = uVar2;
        puVar9[0xc] = uVar3;
        puVar9[0xd] = uVar4;
        *(undefined8 *)(puVar9 + 0xe) = uVar16;
        *(undefined8 *)(puVar9 + 0x10) = uVar15;
        *(undefined8 *)(puVar9 + 0x12) = uVar14;
        puVar9[0x14] = uVar1;
        puVar9[0x15] = uVar2;
        puVar9[0x16] = uVar3;
        puVar9[0x17] = uVar4;
        *(undefined8 *)(puVar9 + 0x18) = uVar16;
        *(undefined8 *)(puVar9 + 0x1a) = uVar15;
        *(undefined8 *)(puVar9 + 0x1c) = uVar14;
        puVar9[0x1e] = uVar1;
        puVar9[0x1f] = uVar2;
        puVar9[0x20] = uVar3;
        puVar9[0x21] = uVar4;
        *(undefined8 *)(puVar9 + 0x22) = uVar16;
        *(undefined8 *)(puVar9 + 0x24) = uVar15;
        *(undefined8 *)(puVar9 + 0x26) = uVar14;
        puVar9 = puVar9 + 0x28;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_00812a2c;
    }
    do {
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9[2] = uVar3;
      puVar9[3] = uVar4;
      *(undefined8 *)(puVar9 + 4) = uVar16;
      *(undefined8 *)(puVar9 + 6) = uVar15;
      *(undefined8 *)(puVar9 + 8) = uVar14;
      puVar9 = puVar9 + 10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00812a2c:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar8;
  *(int *)(param_1 + 8) = iVar7;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar10;
  return;
}


