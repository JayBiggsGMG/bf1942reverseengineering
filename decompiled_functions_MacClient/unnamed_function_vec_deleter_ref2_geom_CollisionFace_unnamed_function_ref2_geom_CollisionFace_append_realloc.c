/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>::append_realloc
 * Entry: 0085d0a0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::CollisionFace,
   std::allocator<dice::ref2::geom::CollisionFace> >::append_realloc(unsigned long,
   dice::ref2::geom::CollisionFace const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  
  uVar10 = (ulong)param_2;
  iVar7 = grow_by(param_1,uVar10);
  puVar8 = operator_new(iVar7 << 3);
  if (puVar8 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar6 = *(undefined4 **)param_1;
  puVar11 = puVar6 + *(int *)(param_1 + 4) * 2;
  puVar9 = puVar8;
  if (puVar6 < puVar11) {
    uVar5 = (int)puVar11 + (7 - (int)puVar6);
    if (((8 < (int)(((int)uVar5 >> 3) + (uint)((int)uVar5 < 0 && (uVar5 & 7) != 0))) &&
        (puVar6 <= puVar11)) &&
       (uVar12 = ((ulonglong)(uint)((int)puVar11 + (-1 - (int)puVar6)) << 0x20) >> 0x26,
       puVar6 < puVar11 + -0x10)) {
      do {
        *puVar9 = *puVar6;
        *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(puVar6 + 1);
        *(undefined2 *)((int)puVar9 + 6) = *(undefined2 *)((int)puVar6 + 6);
        puVar9[2] = puVar6[2];
        *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(puVar6 + 3);
        *(undefined2 *)((int)puVar9 + 0xe) = *(undefined2 *)((int)puVar6 + 0xe);
        puVar9[4] = puVar6[4];
        *(undefined2 *)(puVar9 + 5) = *(undefined2 *)(puVar6 + 5);
        *(undefined2 *)((int)puVar9 + 0x16) = *(undefined2 *)((int)puVar6 + 0x16);
        puVar9[6] = puVar6[6];
        *(undefined2 *)(puVar9 + 7) = *(undefined2 *)(puVar6 + 7);
        *(undefined2 *)((int)puVar9 + 0x1e) = *(undefined2 *)((int)puVar6 + 0x1e);
        puVar9[8] = puVar6[8];
        *(undefined2 *)(puVar9 + 9) = *(undefined2 *)(puVar6 + 9);
        *(undefined2 *)((int)puVar9 + 0x26) = *(undefined2 *)((int)puVar6 + 0x26);
        puVar9[10] = puVar6[10];
        *(undefined2 *)(puVar9 + 0xb) = *(undefined2 *)(puVar6 + 0xb);
        *(undefined2 *)((int)puVar9 + 0x2e) = *(undefined2 *)((int)puVar6 + 0x2e);
        puVar9[0xc] = puVar6[0xc];
        *(undefined2 *)(puVar9 + 0xd) = *(undefined2 *)(puVar6 + 0xd);
        *(undefined2 *)((int)puVar9 + 0x36) = *(undefined2 *)((int)puVar6 + 0x36);
        puVar9[0xe] = puVar6[0xe];
        *(undefined2 *)(puVar9 + 0xf) = *(undefined2 *)(puVar6 + 0xf);
        puVar4 = (undefined2 *)((int)puVar6 + 0x3e);
        puVar6 = puVar6 + 0x10;
        *(undefined2 *)((int)puVar9 + 0x3e) = *puVar4;
        puVar9 = puVar9 + 0x10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar12 = ((ulonglong)(uint)((int)puVar11 + (7 - (int)puVar6)) << 0x20) >> 0x23;
    if (puVar6 < puVar11) {
      do {
        *puVar9 = *puVar6;
        *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(puVar6 + 1);
        puVar4 = (undefined2 *)((int)puVar6 + 6);
        puVar6 = puVar6 + 2;
        *(undefined2 *)((int)puVar9 + 6) = *puVar4;
        puVar9 = puVar9 + 2;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  uVar3 = *param_3;
  uVar1 = *(undefined2 *)(param_3 + 1);
  uVar2 = *(undefined2 *)((int)param_3 + 6);
  if ((param_2 & 0xffffffff) != 0) {
    uVar12 = (param_2 << 0x20) >> 0x23;
    if (uVar12 != 0) {
      do {
        *puVar9 = uVar3;
        *(undefined2 *)(puVar9 + 1) = uVar1;
        *(undefined2 *)((int)puVar9 + 6) = uVar2;
        puVar9[2] = uVar3;
        *(undefined2 *)(puVar9 + 3) = uVar1;
        *(undefined2 *)((int)puVar9 + 0xe) = uVar2;
        puVar9[4] = uVar3;
        *(undefined2 *)(puVar9 + 5) = uVar1;
        *(undefined2 *)((int)puVar9 + 0x16) = uVar2;
        puVar9[6] = uVar3;
        *(undefined2 *)(puVar9 + 7) = uVar1;
        *(undefined2 *)((int)puVar9 + 0x1e) = uVar2;
        puVar9[8] = uVar3;
        *(undefined2 *)(puVar9 + 9) = uVar1;
        *(undefined2 *)((int)puVar9 + 0x26) = uVar2;
        puVar9[10] = uVar3;
        *(undefined2 *)(puVar9 + 0xb) = uVar1;
        *(undefined2 *)((int)puVar9 + 0x2e) = uVar2;
        puVar9[0xc] = uVar3;
        *(undefined2 *)(puVar9 + 0xd) = uVar1;
        *(undefined2 *)((int)puVar9 + 0x36) = uVar2;
        puVar9[0xe] = uVar3;
        *(undefined2 *)(puVar9 + 0xf) = uVar1;
        *(undefined2 *)((int)puVar9 + 0x3e) = uVar2;
        puVar9 = puVar9 + 0x10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_0085d300;
    }
    do {
      *puVar9 = uVar3;
      *(undefined2 *)(puVar9 + 1) = uVar1;
      *(undefined2 *)((int)puVar9 + 6) = uVar2;
      puVar9 = puVar9 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0085d300:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar8;
  *(int *)(param_1 + 8) = iVar7;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar10;
  return;
}


