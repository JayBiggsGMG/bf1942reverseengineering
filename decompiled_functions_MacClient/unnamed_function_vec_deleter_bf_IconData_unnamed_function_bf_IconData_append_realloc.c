/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::append_realloc
 * Entry: 008c3dac
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::IconData, std::allocator<dice::bf::IconData>
   >::append_realloc(unsigned long, dice::bf::IconData const&, Metrowerks::int2type<3>) */

void std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::append_realloc
               (__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *param_1,
               ulonglong param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar10 = (ulong)param_2;
  iVar7 = grow_by(param_1,uVar10);
  puVar8 = operator_new(iVar7 * 0x28);
  if (puVar8 == (undefined8 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar6 = *(undefined8 **)param_1;
  puVar11 = puVar6 + *(int *)(param_1 + 4) * 5;
  puVar9 = puVar8;
  if (puVar6 < puVar11) {
    if (((8 < ((int)puVar11 + (0x27 - (int)puVar6)) / 0x28) && (puVar6 <= puVar11)) &&
       (uVar12 = (uint)((int)puVar11 + (-1 - (int)puVar6)) / 0x140, puVar6 < puVar11 + -0x28)) {
      do {
        *puVar9 = *puVar6;
        uVar14 = puVar6[2];
        puVar9[1] = puVar6[1];
        puVar9[2] = uVar14;
        *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar6 + 3);
        *(undefined4 *)((int)puVar9 + 0x1c) = *(undefined4 *)((int)puVar6 + 0x1c);
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar6 + 4);
        *(undefined1 *)((int)puVar9 + 0x24) = *(undefined1 *)((int)puVar6 + 0x24);
        puVar9[5] = puVar6[5];
        uVar14 = puVar6[7];
        puVar9[6] = puVar6[6];
        puVar9[7] = uVar14;
        *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar6 + 8);
        *(undefined4 *)((int)puVar9 + 0x44) = *(undefined4 *)((int)puVar6 + 0x44);
        *(undefined4 *)(puVar9 + 9) = *(undefined4 *)(puVar6 + 9);
        *(undefined1 *)((int)puVar9 + 0x4c) = *(undefined1 *)((int)puVar6 + 0x4c);
        puVar9[10] = puVar6[10];
        uVar14 = puVar6[0xc];
        puVar9[0xb] = puVar6[0xb];
        puVar9[0xc] = uVar14;
        *(undefined4 *)(puVar9 + 0xd) = *(undefined4 *)(puVar6 + 0xd);
        *(undefined4 *)((int)puVar9 + 0x6c) = *(undefined4 *)((int)puVar6 + 0x6c);
        *(undefined4 *)(puVar9 + 0xe) = *(undefined4 *)(puVar6 + 0xe);
        *(undefined1 *)((int)puVar9 + 0x74) = *(undefined1 *)((int)puVar6 + 0x74);
        puVar9[0xf] = puVar6[0xf];
        uVar14 = puVar6[0x11];
        puVar9[0x10] = puVar6[0x10];
        puVar9[0x11] = uVar14;
        *(undefined4 *)(puVar9 + 0x12) = *(undefined4 *)(puVar6 + 0x12);
        *(undefined4 *)((int)puVar9 + 0x94) = *(undefined4 *)((int)puVar6 + 0x94);
        *(undefined4 *)(puVar9 + 0x13) = *(undefined4 *)(puVar6 + 0x13);
        *(undefined1 *)((int)puVar9 + 0x9c) = *(undefined1 *)((int)puVar6 + 0x9c);
        puVar9[0x14] = puVar6[0x14];
        uVar14 = puVar6[0x16];
        puVar9[0x15] = puVar6[0x15];
        puVar9[0x16] = uVar14;
        *(undefined4 *)(puVar9 + 0x17) = *(undefined4 *)(puVar6 + 0x17);
        *(undefined4 *)((int)puVar9 + 0xbc) = *(undefined4 *)((int)puVar6 + 0xbc);
        *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar6 + 0x18);
        *(undefined1 *)((int)puVar9 + 0xc4) = *(undefined1 *)((int)puVar6 + 0xc4);
        puVar9[0x19] = puVar6[0x19];
        uVar14 = puVar6[0x1b];
        puVar9[0x1a] = puVar6[0x1a];
        puVar9[0x1b] = uVar14;
        *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(puVar6 + 0x1c);
        *(undefined4 *)((int)puVar9 + 0xe4) = *(undefined4 *)((int)puVar6 + 0xe4);
        *(undefined4 *)(puVar9 + 0x1d) = *(undefined4 *)(puVar6 + 0x1d);
        *(undefined1 *)((int)puVar9 + 0xec) = *(undefined1 *)((int)puVar6 + 0xec);
        puVar9[0x1e] = puVar6[0x1e];
        uVar14 = puVar6[0x20];
        puVar9[0x1f] = puVar6[0x1f];
        puVar9[0x20] = uVar14;
        *(undefined4 *)(puVar9 + 0x21) = *(undefined4 *)(puVar6 + 0x21);
        *(undefined4 *)((int)puVar9 + 0x10c) = *(undefined4 *)((int)puVar6 + 0x10c);
        *(undefined4 *)(puVar9 + 0x22) = *(undefined4 *)(puVar6 + 0x22);
        *(undefined1 *)((int)puVar9 + 0x114) = *(undefined1 *)((int)puVar6 + 0x114);
        puVar9[0x23] = puVar6[0x23];
        uVar14 = puVar6[0x25];
        puVar9[0x24] = puVar6[0x24];
        puVar9[0x25] = uVar14;
        *(undefined4 *)(puVar9 + 0x26) = *(undefined4 *)(puVar6 + 0x26);
        *(undefined4 *)((int)puVar9 + 0x134) = *(undefined4 *)((int)puVar6 + 0x134);
        *(undefined4 *)(puVar9 + 0x27) = *(undefined4 *)(puVar6 + 0x27);
        puVar5 = (undefined1 *)((int)puVar6 + 0x13c);
        puVar6 = puVar6 + 0x28;
        *(undefined1 *)((int)puVar9 + 0x13c) = *puVar5;
        puVar9 = puVar9 + 0x28;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar12 = (uint)((int)puVar11 + (0x27 - (int)puVar6)) / 0x28;
    if (puVar6 < puVar11) {
      do {
        *puVar9 = *puVar6;
        uVar14 = puVar6[2];
        puVar9[1] = puVar6[1];
        puVar9[2] = uVar14;
        *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar6 + 3);
        *(undefined4 *)((int)puVar9 + 0x1c) = *(undefined4 *)((int)puVar6 + 0x1c);
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar6 + 4);
        puVar5 = (undefined1 *)((int)puVar6 + 0x24);
        puVar6 = puVar6 + 5;
        *(undefined1 *)((int)puVar9 + 0x24) = *puVar5;
        puVar9 = puVar9 + 5;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  uVar16 = *param_3;
  uVar15 = param_3[1];
  uVar14 = param_3[2];
  uVar2 = *(undefined4 *)(param_3 + 3);
  uVar3 = *(undefined4 *)((int)param_3 + 0x1c);
  uVar4 = *(undefined4 *)(param_3 + 4);
  uVar1 = *(undefined1 *)((int)param_3 + 0x24);
  if ((param_2 & 0xffffffff) != 0) {
    uVar13 = (param_2 << 0x20) >> 0x22;
    if (uVar13 != 0) {
      do {
        *puVar9 = uVar16;
        puVar9[1] = uVar15;
        puVar9[2] = uVar14;
        *(undefined4 *)(puVar9 + 3) = uVar2;
        *(undefined4 *)((int)puVar9 + 0x1c) = uVar3;
        *(undefined4 *)(puVar9 + 4) = uVar4;
        *(undefined1 *)((int)puVar9 + 0x24) = uVar1;
        puVar9[5] = uVar16;
        puVar9[6] = uVar15;
        puVar9[7] = uVar14;
        *(undefined4 *)(puVar9 + 8) = uVar2;
        *(undefined4 *)((int)puVar9 + 0x44) = uVar3;
        *(undefined4 *)(puVar9 + 9) = uVar4;
        *(undefined1 *)((int)puVar9 + 0x4c) = uVar1;
        puVar9[10] = uVar16;
        puVar9[0xb] = uVar15;
        puVar9[0xc] = uVar14;
        *(undefined4 *)(puVar9 + 0xd) = uVar2;
        *(undefined4 *)((int)puVar9 + 0x6c) = uVar3;
        *(undefined4 *)(puVar9 + 0xe) = uVar4;
        *(undefined1 *)((int)puVar9 + 0x74) = uVar1;
        puVar9[0xf] = uVar16;
        puVar9[0x10] = uVar15;
        puVar9[0x11] = uVar14;
        *(undefined4 *)(puVar9 + 0x12) = uVar2;
        *(undefined4 *)((int)puVar9 + 0x94) = uVar3;
        *(undefined4 *)(puVar9 + 0x13) = uVar4;
        *(undefined1 *)((int)puVar9 + 0x9c) = uVar1;
        puVar9 = puVar9 + 0x14;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_008c4174;
    }
    do {
      *puVar9 = uVar16;
      puVar9[1] = uVar15;
      puVar9[2] = uVar14;
      *(undefined4 *)(puVar9 + 3) = uVar2;
      *(undefined4 *)((int)puVar9 + 0x1c) = uVar3;
      *(undefined4 *)(puVar9 + 4) = uVar4;
      *(undefined1 *)((int)puVar9 + 0x24) = uVar1;
      puVar9 = puVar9 + 5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008c4174:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = puVar8;
  *(int *)(param_1 + 8) = iVar7;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar10;
  return;
}


