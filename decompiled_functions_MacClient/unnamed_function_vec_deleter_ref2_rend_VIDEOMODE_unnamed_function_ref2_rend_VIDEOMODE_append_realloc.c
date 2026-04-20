/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::rend::VIDEOMODE,std::allocator<dice::ref2::rend::VIDEOMODE>>::append_realloc
 * Entry: 00841118
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::rend::VIDEOMODE, std::allocator<dice::ref2::rend::VIDEOMODE>
   >::append_realloc(unsigned long, dice::ref2::rend::VIDEOMODE const&, Metrowerks::int2type<3>) */

void std::__vec_deleter<dice::ref2::rend::VIDEOMODE,std::allocator<dice::ref2::rend::VIDEOMODE>>::
     append_realloc(__vec_deleter<dice::ref2::rend::VIDEOMODE,std::allocator<dice::ref2::rend::VIDEOMODE>>
                    *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  
  uVar11 = (ulong)param_2;
  iVar8 = grow_by(param_1,uVar11);
  puVar9 = operator_new(iVar8 * 0x14);
  if (puVar9 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar7 = *(undefined4 **)param_1;
  puVar12 = puVar7 + *(int *)(param_1 + 4) * 5;
  puVar10 = puVar9;
  if (puVar7 < puVar12) {
    if (((8 < ((int)puVar12 + (0x13 - (int)puVar7)) / 0x14) && (puVar7 <= puVar12)) &&
       (uVar13 = (uint)((int)puVar12 + (-1 - (int)puVar7)) / 0xa0, puVar7 < puVar12 + -0x28)) {
      do {
        *puVar10 = *puVar7;
        puVar10[1] = puVar7[1];
        puVar10[2] = puVar7[2];
        puVar10[3] = puVar7[3];
        *(undefined1 *)(puVar10 + 4) = *(undefined1 *)(puVar7 + 4);
        puVar10[5] = puVar7[5];
        puVar10[6] = puVar7[6];
        puVar10[7] = puVar7[7];
        puVar10[8] = puVar7[8];
        *(undefined1 *)(puVar10 + 9) = *(undefined1 *)(puVar7 + 9);
        puVar10[10] = puVar7[10];
        puVar10[0xb] = puVar7[0xb];
        puVar10[0xc] = puVar7[0xc];
        puVar10[0xd] = puVar7[0xd];
        *(undefined1 *)(puVar10 + 0xe) = *(undefined1 *)(puVar7 + 0xe);
        puVar10[0xf] = puVar7[0xf];
        puVar10[0x10] = puVar7[0x10];
        puVar10[0x11] = puVar7[0x11];
        puVar10[0x12] = puVar7[0x12];
        *(undefined1 *)(puVar10 + 0x13) = *(undefined1 *)(puVar7 + 0x13);
        puVar10[0x14] = puVar7[0x14];
        puVar10[0x15] = puVar7[0x15];
        puVar10[0x16] = puVar7[0x16];
        puVar10[0x17] = puVar7[0x17];
        *(undefined1 *)(puVar10 + 0x18) = *(undefined1 *)(puVar7 + 0x18);
        puVar10[0x19] = puVar7[0x19];
        puVar10[0x1a] = puVar7[0x1a];
        puVar10[0x1b] = puVar7[0x1b];
        puVar10[0x1c] = puVar7[0x1c];
        *(undefined1 *)(puVar10 + 0x1d) = *(undefined1 *)(puVar7 + 0x1d);
        puVar10[0x1e] = puVar7[0x1e];
        puVar10[0x1f] = puVar7[0x1f];
        puVar10[0x20] = puVar7[0x20];
        puVar10[0x21] = puVar7[0x21];
        *(undefined1 *)(puVar10 + 0x22) = *(undefined1 *)(puVar7 + 0x22);
        puVar10[0x23] = puVar7[0x23];
        puVar10[0x24] = puVar7[0x24];
        puVar10[0x25] = puVar7[0x25];
        puVar10[0x26] = puVar7[0x26];
        puVar6 = puVar7 + 0x27;
        puVar7 = puVar7 + 0x28;
        *(undefined1 *)(puVar10 + 0x27) = *(undefined1 *)puVar6;
        puVar10 = puVar10 + 0x28;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    uVar13 = (uint)((int)puVar12 + (0x13 - (int)puVar7)) / 0x14;
    if (puVar7 < puVar12) {
      do {
        *puVar10 = *puVar7;
        puVar10[1] = puVar7[1];
        puVar10[2] = puVar7[2];
        puVar10[3] = puVar7[3];
        puVar12 = puVar7 + 4;
        puVar7 = puVar7 + 5;
        *(undefined1 *)(puVar10 + 4) = *(undefined1 *)puVar12;
        puVar10 = puVar10 + 5;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar1 = *(undefined1 *)(param_3 + 4);
  if ((param_2 & 0xffffffff) != 0) {
    uVar14 = (param_2 << 0x20) >> 0x23;
    if (uVar14 != 0) {
      do {
        *puVar10 = uVar2;
        puVar10[1] = uVar3;
        puVar10[2] = uVar4;
        puVar10[3] = uVar5;
        *(undefined1 *)(puVar10 + 4) = uVar1;
        puVar10[5] = uVar2;
        puVar10[6] = uVar3;
        puVar10[7] = uVar4;
        puVar10[8] = uVar5;
        *(undefined1 *)(puVar10 + 9) = uVar1;
        puVar10[10] = uVar2;
        puVar10[0xb] = uVar3;
        puVar10[0xc] = uVar4;
        puVar10[0xd] = uVar5;
        *(undefined1 *)(puVar10 + 0xe) = uVar1;
        puVar10[0xf] = uVar2;
        puVar10[0x10] = uVar3;
        puVar10[0x11] = uVar4;
        puVar10[0x12] = uVar5;
        *(undefined1 *)(puVar10 + 0x13) = uVar1;
        puVar10[0x14] = uVar2;
        puVar10[0x15] = uVar3;
        puVar10[0x16] = uVar4;
        puVar10[0x17] = uVar5;
        *(undefined1 *)(puVar10 + 0x18) = uVar1;
        puVar10[0x19] = uVar2;
        puVar10[0x1a] = uVar3;
        puVar10[0x1b] = uVar4;
        puVar10[0x1c] = uVar5;
        *(undefined1 *)(puVar10 + 0x1d) = uVar1;
        puVar10[0x1e] = uVar2;
        puVar10[0x1f] = uVar3;
        puVar10[0x20] = uVar4;
        puVar10[0x21] = uVar5;
        *(undefined1 *)(puVar10 + 0x22) = uVar1;
        puVar10[0x23] = uVar2;
        puVar10[0x24] = uVar3;
        puVar10[0x25] = uVar4;
        puVar10[0x26] = uVar5;
        *(undefined1 *)(puVar10 + 0x27) = uVar1;
        puVar10 = puVar10 + 0x28;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_00841470;
    }
    do {
      *puVar10 = uVar2;
      puVar10[1] = uVar3;
      puVar10[2] = uVar4;
      puVar10[3] = uVar5;
      *(undefined1 *)(puVar10 + 4) = uVar1;
      puVar10 = puVar10 + 5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00841470:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar9;
  *(int *)(param_1 + 8) = iVar8;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar11;
  return;
}


