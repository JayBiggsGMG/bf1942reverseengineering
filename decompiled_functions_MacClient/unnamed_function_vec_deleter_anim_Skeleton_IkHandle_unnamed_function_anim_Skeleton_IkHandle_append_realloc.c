/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::append_realloc
 * Entry: 0088461c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle>
   >::append_realloc(unsigned long, dice::anim::Skeleton::IkHandle const&, Metrowerks::int2type<3>)
    */

void std::
     __vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
     append_realloc(__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
                    *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar10 = (ulong)param_2;
  iVar7 = grow_by(param_1,uVar10);
  puVar8 = operator_new(iVar7 * 0x50);
  if (puVar8 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar6 = *(undefined4 **)param_1;
  puVar11 = puVar6 + *(int *)(param_1 + 4) * 0x14;
  puVar9 = puVar8;
  if (puVar6 < puVar11) {
    if (((8 < ((int)puVar11 + (0x4f - (int)puVar6)) / 0x50) && (puVar6 <= puVar11)) &&
       (uVar12 = (uint)((int)puVar11 + (-1 - (int)puVar6)) / 0x280, puVar6 < puVar11 + -0xa0)) {
      do {
        uVar1 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        puVar9[2] = puVar6[2];
        uVar14 = *(undefined8 *)(puVar6 + 5);
        *(undefined8 *)(puVar9 + 3) = *(undefined8 *)(puVar6 + 3);
        *(undefined8 *)(puVar9 + 5) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 9);
        *(undefined8 *)(puVar9 + 7) = *(undefined8 *)(puVar6 + 7);
        *(undefined8 *)(puVar9 + 9) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0xd);
        *(undefined8 *)(puVar9 + 0xb) = *(undefined8 *)(puVar6 + 0xb);
        *(undefined8 *)(puVar9 + 0xd) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x11);
        *(undefined8 *)(puVar9 + 0xf) = *(undefined8 *)(puVar6 + 0xf);
        *(undefined8 *)(puVar9 + 0x11) = uVar14;
        puVar9[0x13] = puVar6[0x13];
        uVar1 = puVar6[0x15];
        puVar9[0x14] = puVar6[0x14];
        puVar9[0x15] = uVar1;
        puVar9[0x16] = puVar6[0x16];
        uVar14 = *(undefined8 *)(puVar6 + 0x19);
        *(undefined8 *)(puVar9 + 0x17) = *(undefined8 *)(puVar6 + 0x17);
        *(undefined8 *)(puVar9 + 0x19) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x1d);
        *(undefined8 *)(puVar9 + 0x1b) = *(undefined8 *)(puVar6 + 0x1b);
        *(undefined8 *)(puVar9 + 0x1d) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x21);
        *(undefined8 *)(puVar9 + 0x1f) = *(undefined8 *)(puVar6 + 0x1f);
        *(undefined8 *)(puVar9 + 0x21) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x25);
        *(undefined8 *)(puVar9 + 0x23) = *(undefined8 *)(puVar6 + 0x23);
        *(undefined8 *)(puVar9 + 0x25) = uVar14;
        puVar9[0x27] = puVar6[0x27];
        uVar1 = puVar6[0x29];
        puVar9[0x28] = puVar6[0x28];
        puVar9[0x29] = uVar1;
        puVar9[0x2a] = puVar6[0x2a];
        uVar14 = *(undefined8 *)(puVar6 + 0x2d);
        *(undefined8 *)(puVar9 + 0x2b) = *(undefined8 *)(puVar6 + 0x2b);
        *(undefined8 *)(puVar9 + 0x2d) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x31);
        *(undefined8 *)(puVar9 + 0x2f) = *(undefined8 *)(puVar6 + 0x2f);
        *(undefined8 *)(puVar9 + 0x31) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x35);
        *(undefined8 *)(puVar9 + 0x33) = *(undefined8 *)(puVar6 + 0x33);
        *(undefined8 *)(puVar9 + 0x35) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x39);
        *(undefined8 *)(puVar9 + 0x37) = *(undefined8 *)(puVar6 + 0x37);
        *(undefined8 *)(puVar9 + 0x39) = uVar14;
        puVar9[0x3b] = puVar6[0x3b];
        uVar1 = puVar6[0x3d];
        puVar9[0x3c] = puVar6[0x3c];
        puVar9[0x3d] = uVar1;
        puVar9[0x3e] = puVar6[0x3e];
        uVar14 = *(undefined8 *)(puVar6 + 0x41);
        *(undefined8 *)(puVar9 + 0x3f) = *(undefined8 *)(puVar6 + 0x3f);
        *(undefined8 *)(puVar9 + 0x41) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x45);
        *(undefined8 *)(puVar9 + 0x43) = *(undefined8 *)(puVar6 + 0x43);
        *(undefined8 *)(puVar9 + 0x45) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x49);
        *(undefined8 *)(puVar9 + 0x47) = *(undefined8 *)(puVar6 + 0x47);
        *(undefined8 *)(puVar9 + 0x49) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x4d);
        *(undefined8 *)(puVar9 + 0x4b) = *(undefined8 *)(puVar6 + 0x4b);
        *(undefined8 *)(puVar9 + 0x4d) = uVar14;
        puVar9[0x4f] = puVar6[0x4f];
        uVar1 = puVar6[0x51];
        puVar9[0x50] = puVar6[0x50];
        puVar9[0x51] = uVar1;
        puVar9[0x52] = puVar6[0x52];
        uVar14 = *(undefined8 *)(puVar6 + 0x55);
        *(undefined8 *)(puVar9 + 0x53) = *(undefined8 *)(puVar6 + 0x53);
        *(undefined8 *)(puVar9 + 0x55) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x59);
        *(undefined8 *)(puVar9 + 0x57) = *(undefined8 *)(puVar6 + 0x57);
        *(undefined8 *)(puVar9 + 0x59) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x5d);
        *(undefined8 *)(puVar9 + 0x5b) = *(undefined8 *)(puVar6 + 0x5b);
        *(undefined8 *)(puVar9 + 0x5d) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x61);
        *(undefined8 *)(puVar9 + 0x5f) = *(undefined8 *)(puVar6 + 0x5f);
        *(undefined8 *)(puVar9 + 0x61) = uVar14;
        puVar9[99] = puVar6[99];
        uVar1 = puVar6[0x65];
        puVar9[100] = puVar6[100];
        puVar9[0x65] = uVar1;
        puVar9[0x66] = puVar6[0x66];
        uVar14 = *(undefined8 *)(puVar6 + 0x69);
        *(undefined8 *)(puVar9 + 0x67) = *(undefined8 *)(puVar6 + 0x67);
        *(undefined8 *)(puVar9 + 0x69) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x6d);
        *(undefined8 *)(puVar9 + 0x6b) = *(undefined8 *)(puVar6 + 0x6b);
        *(undefined8 *)(puVar9 + 0x6d) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x71);
        *(undefined8 *)(puVar9 + 0x6f) = *(undefined8 *)(puVar6 + 0x6f);
        *(undefined8 *)(puVar9 + 0x71) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x75);
        *(undefined8 *)(puVar9 + 0x73) = *(undefined8 *)(puVar6 + 0x73);
        *(undefined8 *)(puVar9 + 0x75) = uVar14;
        puVar9[0x77] = puVar6[0x77];
        uVar1 = puVar6[0x79];
        puVar9[0x78] = puVar6[0x78];
        puVar9[0x79] = uVar1;
        puVar9[0x7a] = puVar6[0x7a];
        uVar14 = *(undefined8 *)(puVar6 + 0x7d);
        *(undefined8 *)(puVar9 + 0x7b) = *(undefined8 *)(puVar6 + 0x7b);
        *(undefined8 *)(puVar9 + 0x7d) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x81);
        *(undefined8 *)(puVar9 + 0x7f) = *(undefined8 *)(puVar6 + 0x7f);
        *(undefined8 *)(puVar9 + 0x81) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x85);
        *(undefined8 *)(puVar9 + 0x83) = *(undefined8 *)(puVar6 + 0x83);
        *(undefined8 *)(puVar9 + 0x85) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x89);
        *(undefined8 *)(puVar9 + 0x87) = *(undefined8 *)(puVar6 + 0x87);
        *(undefined8 *)(puVar9 + 0x89) = uVar14;
        puVar9[0x8b] = puVar6[0x8b];
        uVar1 = puVar6[0x8d];
        puVar9[0x8c] = puVar6[0x8c];
        puVar9[0x8d] = uVar1;
        puVar9[0x8e] = puVar6[0x8e];
        uVar14 = *(undefined8 *)(puVar6 + 0x91);
        *(undefined8 *)(puVar9 + 0x8f) = *(undefined8 *)(puVar6 + 0x8f);
        *(undefined8 *)(puVar9 + 0x91) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x95);
        *(undefined8 *)(puVar9 + 0x93) = *(undefined8 *)(puVar6 + 0x93);
        *(undefined8 *)(puVar9 + 0x95) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x99);
        *(undefined8 *)(puVar9 + 0x97) = *(undefined8 *)(puVar6 + 0x97);
        *(undefined8 *)(puVar9 + 0x99) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x9d);
        *(undefined8 *)(puVar9 + 0x9b) = *(undefined8 *)(puVar6 + 0x9b);
        *(undefined8 *)(puVar9 + 0x9d) = uVar14;
        puVar5 = puVar6 + 0x9f;
        puVar6 = puVar6 + 0xa0;
        puVar9[0x9f] = *puVar5;
        puVar9 = puVar9 + 0xa0;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar12 = (uint)((int)puVar11 + (0x4f - (int)puVar6)) / 0x50;
    if (puVar6 < puVar11) {
      do {
        uVar1 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        puVar9[2] = puVar6[2];
        uVar14 = *(undefined8 *)(puVar6 + 5);
        *(undefined8 *)(puVar9 + 3) = *(undefined8 *)(puVar6 + 3);
        *(undefined8 *)(puVar9 + 5) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 9);
        *(undefined8 *)(puVar9 + 7) = *(undefined8 *)(puVar6 + 7);
        *(undefined8 *)(puVar9 + 9) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0xd);
        *(undefined8 *)(puVar9 + 0xb) = *(undefined8 *)(puVar6 + 0xb);
        *(undefined8 *)(puVar9 + 0xd) = uVar14;
        uVar14 = *(undefined8 *)(puVar6 + 0x11);
        *(undefined8 *)(puVar9 + 0xf) = *(undefined8 *)(puVar6 + 0xf);
        *(undefined8 *)(puVar9 + 0x11) = uVar14;
        puVar11 = puVar6 + 0x13;
        puVar6 = puVar6 + 0x14;
        puVar9[0x13] = *puVar11;
        puVar9 = puVar9 + 0x14;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar21 = *(undefined8 *)(param_3 + 3);
  uVar20 = *(undefined8 *)(param_3 + 5);
  uVar19 = *(undefined8 *)(param_3 + 7);
  uVar18 = *(undefined8 *)(param_3 + 9);
  uVar17 = *(undefined8 *)(param_3 + 0xb);
  uVar16 = *(undefined8 *)(param_3 + 0xd);
  uVar15 = *(undefined8 *)(param_3 + 0xf);
  uVar14 = *(undefined8 *)(param_3 + 0x11);
  uVar4 = param_3[0x13];
  if ((param_2 & 0xffffffff) != 0) {
    uVar13 = (param_2 << 0x20) >> 0x22;
    if (uVar13 != 0) {
      do {
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        *(undefined8 *)(puVar9 + 3) = uVar21;
        *(undefined8 *)(puVar9 + 5) = uVar20;
        *(undefined8 *)(puVar9 + 7) = uVar19;
        *(undefined8 *)(puVar9 + 9) = uVar18;
        *(undefined8 *)(puVar9 + 0xb) = uVar17;
        *(undefined8 *)(puVar9 + 0xd) = uVar16;
        *(undefined8 *)(puVar9 + 0xf) = uVar15;
        *(undefined8 *)(puVar9 + 0x11) = uVar14;
        puVar9[0x13] = uVar4;
        puVar9[0x14] = uVar1;
        puVar9[0x15] = uVar2;
        puVar9[0x16] = uVar3;
        *(undefined8 *)(puVar9 + 0x17) = uVar21;
        *(undefined8 *)(puVar9 + 0x19) = uVar20;
        *(undefined8 *)(puVar9 + 0x1b) = uVar19;
        *(undefined8 *)(puVar9 + 0x1d) = uVar18;
        *(undefined8 *)(puVar9 + 0x1f) = uVar17;
        *(undefined8 *)(puVar9 + 0x21) = uVar16;
        *(undefined8 *)(puVar9 + 0x23) = uVar15;
        *(undefined8 *)(puVar9 + 0x25) = uVar14;
        puVar9[0x27] = uVar4;
        puVar9[0x28] = uVar1;
        puVar9[0x29] = uVar2;
        puVar9[0x2a] = uVar3;
        *(undefined8 *)(puVar9 + 0x2b) = uVar21;
        *(undefined8 *)(puVar9 + 0x2d) = uVar20;
        *(undefined8 *)(puVar9 + 0x2f) = uVar19;
        *(undefined8 *)(puVar9 + 0x31) = uVar18;
        *(undefined8 *)(puVar9 + 0x33) = uVar17;
        *(undefined8 *)(puVar9 + 0x35) = uVar16;
        *(undefined8 *)(puVar9 + 0x37) = uVar15;
        *(undefined8 *)(puVar9 + 0x39) = uVar14;
        puVar9[0x3b] = uVar4;
        puVar9[0x3c] = uVar1;
        puVar9[0x3d] = uVar2;
        puVar9[0x3e] = uVar3;
        *(undefined8 *)(puVar9 + 0x3f) = uVar21;
        *(undefined8 *)(puVar9 + 0x41) = uVar20;
        *(undefined8 *)(puVar9 + 0x43) = uVar19;
        *(undefined8 *)(puVar9 + 0x45) = uVar18;
        *(undefined8 *)(puVar9 + 0x47) = uVar17;
        *(undefined8 *)(puVar9 + 0x49) = uVar16;
        *(undefined8 *)(puVar9 + 0x4b) = uVar15;
        *(undefined8 *)(puVar9 + 0x4d) = uVar14;
        puVar9[0x4f] = uVar4;
        puVar9 = puVar9 + 0x50;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_00884bcc;
    }
    do {
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9[2] = uVar3;
      *(undefined8 *)(puVar9 + 3) = uVar21;
      *(undefined8 *)(puVar9 + 5) = uVar20;
      *(undefined8 *)(puVar9 + 7) = uVar19;
      *(undefined8 *)(puVar9 + 9) = uVar18;
      *(undefined8 *)(puVar9 + 0xb) = uVar17;
      *(undefined8 *)(puVar9 + 0xd) = uVar16;
      *(undefined8 *)(puVar9 + 0xf) = uVar15;
      *(undefined8 *)(puVar9 + 0x11) = uVar14;
      puVar9[0x13] = uVar4;
      puVar9 = puVar9 + 0x14;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00884bcc:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar8;
  *(int *)(param_1 + 8) = iVar7;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar10;
  return;
}


