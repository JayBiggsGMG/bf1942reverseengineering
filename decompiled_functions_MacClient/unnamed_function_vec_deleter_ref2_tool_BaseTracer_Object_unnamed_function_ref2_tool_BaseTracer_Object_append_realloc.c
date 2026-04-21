/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>::append_realloc
 * Entry: 00836444
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::BaseTracer::Object,
   std::allocator<dice::ref2::tool::BaseTracer::Object> >::append_realloc(unsigned long,
   dice::ref2::tool::BaseTracer::Object const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>
     ::append_realloc(__vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>
                      *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  
  iVar3 = grow_by(param_1,param_2);
  puVar4 = operator_new(iVar3 * 200);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = *(undefined4 **)param_1;
    puVar7 = puVar5 + *(int *)(param_1 + 4) * 0x32;
    uVar8 = param_2;
    puVar6 = puVar4;
    if (puVar5 < puVar7) {
      if ((8 < ((int)puVar7 + (199 - (int)puVar5)) / 200) && (puVar5 <= puVar7)) {
        for (; puVar5 < puVar7 + -400; puVar5 = puVar5 + 400) {
          lVar11 = 0xc;
          puVar10 = puVar6 + 0x17;
          *puVar6 = *puVar5;
          puVar9 = puVar5 + 0x17;
          uVar1 = puVar5[2];
          puVar6[1] = puVar5[1];
          puVar6[2] = uVar1;
          puVar6[3] = puVar5[3];
          uVar12 = *(undefined8 *)(puVar5 + 6);
          *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar5 + 4);
          *(undefined8 *)(puVar6 + 6) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 10);
          *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar5 + 8);
          *(undefined8 *)(puVar6 + 10) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xe);
          *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar5 + 0xc);
          *(undefined8 *)(puVar6 + 0xe) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x12);
          *(undefined8 *)(puVar6 + 0x10) = *(undefined8 *)(puVar5 + 0x10);
          *(undefined8 *)(puVar6 + 0x12) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x16);
          *(undefined8 *)(puVar6 + 0x14) = *(undefined8 *)(puVar5 + 0x14);
          *(undefined8 *)(puVar6 + 0x16) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0x49;
          puVar6[0x30] = puVar5[0x30];
          puVar9 = puVar5 + 0x49;
          puVar6[0x31] = puVar5[0x31];
          puVar6[0x32] = puVar5[0x32];
          uVar1 = puVar5[0x34];
          puVar6[0x33] = puVar5[0x33];
          puVar6[0x34] = uVar1;
          puVar6[0x35] = puVar5[0x35];
          uVar12 = *(undefined8 *)(puVar5 + 0x38);
          *(undefined8 *)(puVar6 + 0x36) = *(undefined8 *)(puVar5 + 0x36);
          *(undefined8 *)(puVar6 + 0x38) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x3c);
          *(undefined8 *)(puVar6 + 0x3a) = *(undefined8 *)(puVar5 + 0x3a);
          *(undefined8 *)(puVar6 + 0x3c) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x40);
          *(undefined8 *)(puVar6 + 0x3e) = *(undefined8 *)(puVar5 + 0x3e);
          *(undefined8 *)(puVar6 + 0x40) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x44);
          *(undefined8 *)(puVar6 + 0x42) = *(undefined8 *)(puVar5 + 0x42);
          *(undefined8 *)(puVar6 + 0x44) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x48);
          *(undefined8 *)(puVar6 + 0x46) = *(undefined8 *)(puVar5 + 0x46);
          *(undefined8 *)(puVar6 + 0x48) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0x7b;
          puVar6[0x62] = puVar5[0x62];
          puVar9 = puVar5 + 0x7b;
          puVar6[99] = puVar5[99];
          puVar6[100] = puVar5[100];
          uVar1 = puVar5[0x66];
          puVar6[0x65] = puVar5[0x65];
          puVar6[0x66] = uVar1;
          puVar6[0x67] = puVar5[0x67];
          uVar12 = *(undefined8 *)(puVar5 + 0x6a);
          *(undefined8 *)(puVar6 + 0x68) = *(undefined8 *)(puVar5 + 0x68);
          *(undefined8 *)(puVar6 + 0x6a) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x6e);
          *(undefined8 *)(puVar6 + 0x6c) = *(undefined8 *)(puVar5 + 0x6c);
          *(undefined8 *)(puVar6 + 0x6e) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x72);
          *(undefined8 *)(puVar6 + 0x70) = *(undefined8 *)(puVar5 + 0x70);
          *(undefined8 *)(puVar6 + 0x72) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x76);
          *(undefined8 *)(puVar6 + 0x74) = *(undefined8 *)(puVar5 + 0x74);
          *(undefined8 *)(puVar6 + 0x76) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x7a);
          *(undefined8 *)(puVar6 + 0x78) = *(undefined8 *)(puVar5 + 0x78);
          *(undefined8 *)(puVar6 + 0x7a) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0xad;
          puVar6[0x94] = puVar5[0x94];
          puVar9 = puVar5 + 0xad;
          puVar6[0x95] = puVar5[0x95];
          puVar6[0x96] = puVar5[0x96];
          uVar1 = puVar5[0x98];
          puVar6[0x97] = puVar5[0x97];
          puVar6[0x98] = uVar1;
          puVar6[0x99] = puVar5[0x99];
          uVar12 = *(undefined8 *)(puVar5 + 0x9c);
          *(undefined8 *)(puVar6 + 0x9a) = *(undefined8 *)(puVar5 + 0x9a);
          *(undefined8 *)(puVar6 + 0x9c) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xa0);
          *(undefined8 *)(puVar6 + 0x9e) = *(undefined8 *)(puVar5 + 0x9e);
          *(undefined8 *)(puVar6 + 0xa0) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xa4);
          *(undefined8 *)(puVar6 + 0xa2) = *(undefined8 *)(puVar5 + 0xa2);
          *(undefined8 *)(puVar6 + 0xa4) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xa8);
          *(undefined8 *)(puVar6 + 0xa6) = *(undefined8 *)(puVar5 + 0xa6);
          *(undefined8 *)(puVar6 + 0xa8) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xac);
          *(undefined8 *)(puVar6 + 0xaa) = *(undefined8 *)(puVar5 + 0xaa);
          *(undefined8 *)(puVar6 + 0xac) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0xdf;
          puVar6[0xc6] = puVar5[0xc6];
          puVar9 = puVar5 + 0xdf;
          puVar6[199] = puVar5[199];
          puVar6[200] = puVar5[200];
          uVar1 = puVar5[0xca];
          puVar6[0xc9] = puVar5[0xc9];
          puVar6[0xca] = uVar1;
          puVar6[0xcb] = puVar5[0xcb];
          uVar12 = *(undefined8 *)(puVar5 + 0xce);
          *(undefined8 *)(puVar6 + 0xcc) = *(undefined8 *)(puVar5 + 0xcc);
          *(undefined8 *)(puVar6 + 0xce) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xd2);
          *(undefined8 *)(puVar6 + 0xd0) = *(undefined8 *)(puVar5 + 0xd0);
          *(undefined8 *)(puVar6 + 0xd2) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xd6);
          *(undefined8 *)(puVar6 + 0xd4) = *(undefined8 *)(puVar5 + 0xd4);
          *(undefined8 *)(puVar6 + 0xd6) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xda);
          *(undefined8 *)(puVar6 + 0xd8) = *(undefined8 *)(puVar5 + 0xd8);
          *(undefined8 *)(puVar6 + 0xda) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0xde);
          *(undefined8 *)(puVar6 + 0xdc) = *(undefined8 *)(puVar5 + 0xdc);
          *(undefined8 *)(puVar6 + 0xde) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0x111;
          puVar6[0xf8] = puVar5[0xf8];
          puVar9 = puVar5 + 0x111;
          puVar6[0xf9] = puVar5[0xf9];
          puVar6[0xfa] = puVar5[0xfa];
          uVar1 = puVar5[0xfc];
          puVar6[0xfb] = puVar5[0xfb];
          puVar6[0xfc] = uVar1;
          puVar6[0xfd] = puVar5[0xfd];
          uVar12 = *(undefined8 *)(puVar5 + 0x100);
          *(undefined8 *)(puVar6 + 0xfe) = *(undefined8 *)(puVar5 + 0xfe);
          *(undefined8 *)(puVar6 + 0x100) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x104);
          *(undefined8 *)(puVar6 + 0x102) = *(undefined8 *)(puVar5 + 0x102);
          *(undefined8 *)(puVar6 + 0x104) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x108);
          *(undefined8 *)(puVar6 + 0x106) = *(undefined8 *)(puVar5 + 0x106);
          *(undefined8 *)(puVar6 + 0x108) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x10c);
          *(undefined8 *)(puVar6 + 0x10a) = *(undefined8 *)(puVar5 + 0x10a);
          *(undefined8 *)(puVar6 + 0x10c) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x110);
          *(undefined8 *)(puVar6 + 0x10e) = *(undefined8 *)(puVar5 + 0x10e);
          *(undefined8 *)(puVar6 + 0x110) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0x143;
          puVar6[0x12a] = puVar5[0x12a];
          puVar9 = puVar5 + 0x143;
          puVar6[299] = puVar5[299];
          puVar6[300] = puVar5[300];
          uVar1 = puVar5[0x12e];
          puVar6[0x12d] = puVar5[0x12d];
          puVar6[0x12e] = uVar1;
          puVar6[0x12f] = puVar5[0x12f];
          uVar12 = *(undefined8 *)(puVar5 + 0x132);
          *(undefined8 *)(puVar6 + 0x130) = *(undefined8 *)(puVar5 + 0x130);
          *(undefined8 *)(puVar6 + 0x132) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x136);
          *(undefined8 *)(puVar6 + 0x134) = *(undefined8 *)(puVar5 + 0x134);
          *(undefined8 *)(puVar6 + 0x136) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x13a);
          *(undefined8 *)(puVar6 + 0x138) = *(undefined8 *)(puVar5 + 0x138);
          *(undefined8 *)(puVar6 + 0x13a) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x13e);
          *(undefined8 *)(puVar6 + 0x13c) = *(undefined8 *)(puVar5 + 0x13c);
          *(undefined8 *)(puVar6 + 0x13e) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x142);
          *(undefined8 *)(puVar6 + 0x140) = *(undefined8 *)(puVar5 + 0x140);
          *(undefined8 *)(puVar6 + 0x142) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          lVar11 = 0xc;
          puVar10 = puVar6 + 0x175;
          puVar6[0x15c] = puVar5[0x15c];
          puVar9 = puVar5 + 0x175;
          puVar6[0x15d] = puVar5[0x15d];
          puVar6[0x15e] = puVar5[0x15e];
          uVar1 = puVar5[0x160];
          puVar6[0x15f] = puVar5[0x15f];
          puVar6[0x160] = uVar1;
          puVar6[0x161] = puVar5[0x161];
          uVar12 = *(undefined8 *)(puVar5 + 0x164);
          *(undefined8 *)(puVar6 + 0x162) = *(undefined8 *)(puVar5 + 0x162);
          *(undefined8 *)(puVar6 + 0x164) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x168);
          *(undefined8 *)(puVar6 + 0x166) = *(undefined8 *)(puVar5 + 0x166);
          *(undefined8 *)(puVar6 + 0x168) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x16c);
          *(undefined8 *)(puVar6 + 0x16a) = *(undefined8 *)(puVar5 + 0x16a);
          *(undefined8 *)(puVar6 + 0x16c) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x170);
          *(undefined8 *)(puVar6 + 0x16e) = *(undefined8 *)(puVar5 + 0x16e);
          *(undefined8 *)(puVar6 + 0x170) = uVar12;
          uVar12 = *(undefined8 *)(puVar5 + 0x174);
          *(undefined8 *)(puVar6 + 0x172) = *(undefined8 *)(puVar5 + 0x172);
          *(undefined8 *)(puVar6 + 0x174) = uVar12;
          do {
            puVar2 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar1 = *puVar9;
            puVar10[1] = *puVar2;
            puVar10 = puVar10 + 2;
            *puVar10 = uVar1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          puVar6[0x18e] = puVar5[0x18e];
          puVar6[399] = puVar5[399];
          puVar6 = puVar6 + 400;
        }
      }
      for (; puVar5 < puVar7; puVar5 = puVar5 + 0x32) {
        lVar11 = 0xc;
        puVar10 = puVar6 + 0x17;
        *puVar6 = *puVar5;
        puVar9 = puVar5 + 0x17;
        uVar1 = puVar5[2];
        puVar6[1] = puVar5[1];
        puVar6[2] = uVar1;
        puVar6[3] = puVar5[3];
        uVar12 = *(undefined8 *)(puVar5 + 6);
        *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar5 + 4);
        *(undefined8 *)(puVar6 + 6) = uVar12;
        uVar12 = *(undefined8 *)(puVar5 + 10);
        *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar5 + 8);
        *(undefined8 *)(puVar6 + 10) = uVar12;
        uVar12 = *(undefined8 *)(puVar5 + 0xe);
        *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar5 + 0xc);
        *(undefined8 *)(puVar6 + 0xe) = uVar12;
        uVar12 = *(undefined8 *)(puVar5 + 0x12);
        *(undefined8 *)(puVar6 + 0x10) = *(undefined8 *)(puVar5 + 0x10);
        *(undefined8 *)(puVar6 + 0x12) = uVar12;
        uVar12 = *(undefined8 *)(puVar5 + 0x16);
        *(undefined8 *)(puVar6 + 0x14) = *(undefined8 *)(puVar5 + 0x14);
        *(undefined8 *)(puVar6 + 0x16) = uVar12;
        do {
          puVar2 = puVar9 + 1;
          puVar9 = puVar9 + 2;
          uVar1 = *puVar9;
          puVar10[1] = *puVar2;
          puVar10 = puVar10 + 2;
          *puVar10 = uVar1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        puVar6[0x30] = puVar5[0x30];
        puVar6[0x31] = puVar5[0x31];
        puVar6 = puVar6 + 0x32;
      }
    }
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      lVar11 = 0xc;
      puVar7 = puVar6 + 0x17;
      *puVar6 = *param_3;
      puVar5 = param_3 + 0x17;
      uVar1 = param_3[2];
      puVar6[1] = param_3[1];
      puVar6[2] = uVar1;
      puVar6[3] = param_3[3];
      uVar12 = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(puVar6 + 6) = uVar12;
      uVar12 = *(undefined8 *)(param_3 + 10);
      *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(puVar6 + 10) = uVar12;
      uVar12 = *(undefined8 *)(param_3 + 0xe);
      *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(param_3 + 0xc);
      *(undefined8 *)(puVar6 + 0xe) = uVar12;
      uVar12 = *(undefined8 *)(param_3 + 0x12);
      *(undefined8 *)(puVar6 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(puVar6 + 0x12) = uVar12;
      uVar12 = *(undefined8 *)(param_3 + 0x16);
      *(undefined8 *)(puVar6 + 0x14) = *(undefined8 *)(param_3 + 0x14);
      *(undefined8 *)(puVar6 + 0x16) = uVar12;
      do {
        puVar9 = puVar5 + 1;
        puVar5 = puVar5 + 2;
        uVar1 = *puVar5;
        puVar7[1] = *puVar9;
        puVar7 = puVar7 + 2;
        *puVar7 = uVar1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      puVar6[0x30] = param_3[0x30];
      puVar6[0x31] = param_3[0x31];
      puVar6 = puVar6 + 0x32;
    }
    if (*(void **)param_1 != (void *)0x0) {
      operator_delete(*(void **)param_1);
    }
    *(undefined4 **)param_1 = puVar4;
    *(int *)(param_1 + 8) = iVar3;
    *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


