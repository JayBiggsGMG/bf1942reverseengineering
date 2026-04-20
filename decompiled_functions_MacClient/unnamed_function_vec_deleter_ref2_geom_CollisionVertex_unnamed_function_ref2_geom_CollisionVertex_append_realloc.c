/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::append_realloc
 * Entry: 0085c4b8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> >::append_realloc(unsigned long,
   dice::ref2::geom::CollisionVertex const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  
  uVar11 = (ulong)param_2;
  iVar8 = grow_by(param_1,uVar11);
  puVar9 = operator_new(iVar8 << 4);
  if (puVar9 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar7 = *(undefined4 **)param_1;
  puVar12 = puVar7 + *(int *)(param_1 + 4) * 4;
  puVar10 = puVar9;
  if (puVar7 < puVar12) {
    uVar6 = (int)puVar12 + (0xf - (int)puVar7);
    if (((8 < (int)(((int)uVar6 >> 4) + (uint)((int)uVar6 < 0 && (uVar6 & 0xf) != 0))) &&
        (puVar7 <= puVar12)) &&
       (uVar13 = ((ulonglong)(uint)((int)puVar12 + (-1 - (int)puVar7)) << 0x20) >> 0x27,
       puVar7 < puVar12 + -0x20)) {
      do {
        uVar2 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = uVar2;
        puVar10[2] = puVar7[2];
        *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(puVar7 + 3);
        uVar2 = puVar7[5];
        puVar10[4] = puVar7[4];
        puVar10[5] = uVar2;
        puVar10[6] = puVar7[6];
        *(undefined2 *)(puVar10 + 7) = *(undefined2 *)(puVar7 + 7);
        uVar2 = puVar7[9];
        puVar10[8] = puVar7[8];
        puVar10[9] = uVar2;
        puVar10[10] = puVar7[10];
        *(undefined2 *)(puVar10 + 0xb) = *(undefined2 *)(puVar7 + 0xb);
        uVar2 = puVar7[0xd];
        puVar10[0xc] = puVar7[0xc];
        puVar10[0xd] = uVar2;
        puVar10[0xe] = puVar7[0xe];
        *(undefined2 *)(puVar10 + 0xf) = *(undefined2 *)(puVar7 + 0xf);
        uVar2 = puVar7[0x11];
        puVar10[0x10] = puVar7[0x10];
        puVar10[0x11] = uVar2;
        puVar10[0x12] = puVar7[0x12];
        *(undefined2 *)(puVar10 + 0x13) = *(undefined2 *)(puVar7 + 0x13);
        uVar2 = puVar7[0x15];
        puVar10[0x14] = puVar7[0x14];
        puVar10[0x15] = uVar2;
        puVar10[0x16] = puVar7[0x16];
        *(undefined2 *)(puVar10 + 0x17) = *(undefined2 *)(puVar7 + 0x17);
        uVar2 = puVar7[0x19];
        puVar10[0x18] = puVar7[0x18];
        puVar10[0x19] = uVar2;
        puVar10[0x1a] = puVar7[0x1a];
        *(undefined2 *)(puVar10 + 0x1b) = *(undefined2 *)(puVar7 + 0x1b);
        uVar2 = puVar7[0x1d];
        puVar10[0x1c] = puVar7[0x1c];
        puVar10[0x1d] = uVar2;
        puVar10[0x1e] = puVar7[0x1e];
        puVar5 = puVar7 + 0x1f;
        puVar7 = puVar7 + 0x20;
        *(undefined2 *)(puVar10 + 0x1f) = *(undefined2 *)puVar5;
        puVar10 = puVar10 + 0x20;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    uVar13 = ((ulonglong)(uint)((int)puVar12 + (0xf - (int)puVar7)) << 0x20) >> 0x24;
    if (puVar7 < puVar12) {
      do {
        uVar2 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = uVar2;
        puVar10[2] = puVar7[2];
        puVar12 = puVar7 + 3;
        puVar7 = puVar7 + 4;
        *(undefined2 *)(puVar10 + 3) = *(undefined2 *)puVar12;
        puVar10 = puVar10 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar1 = *(undefined2 *)(param_3 + 3);
  if ((param_2 & 0xffffffff) != 0) {
    uVar13 = (param_2 << 0x20) >> 0x23;
    if (uVar13 != 0) {
      do {
        *puVar10 = uVar2;
        puVar10[1] = uVar3;
        puVar10[2] = uVar4;
        *(undefined2 *)(puVar10 + 3) = uVar1;
        puVar10[4] = uVar2;
        puVar10[5] = uVar3;
        puVar10[6] = uVar4;
        *(undefined2 *)(puVar10 + 7) = uVar1;
        puVar10[8] = uVar2;
        puVar10[9] = uVar3;
        puVar10[10] = uVar4;
        *(undefined2 *)(puVar10 + 0xb) = uVar1;
        puVar10[0xc] = uVar2;
        puVar10[0xd] = uVar3;
        puVar10[0xe] = uVar4;
        *(undefined2 *)(puVar10 + 0xf) = uVar1;
        puVar10[0x10] = uVar2;
        puVar10[0x11] = uVar3;
        puVar10[0x12] = uVar4;
        *(undefined2 *)(puVar10 + 0x13) = uVar1;
        puVar10[0x14] = uVar2;
        puVar10[0x15] = uVar3;
        puVar10[0x16] = uVar4;
        *(undefined2 *)(puVar10 + 0x17) = uVar1;
        puVar10[0x18] = uVar2;
        puVar10[0x19] = uVar3;
        puVar10[0x1a] = uVar4;
        *(undefined2 *)(puVar10 + 0x1b) = uVar1;
        puVar10[0x1c] = uVar2;
        puVar10[0x1d] = uVar3;
        puVar10[0x1e] = uVar4;
        *(undefined2 *)(puVar10 + 0x1f) = uVar1;
        puVar10 = puVar10 + 0x20;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_0085c788;
    }
    do {
      *puVar10 = uVar2;
      puVar10[1] = uVar3;
      puVar10[2] = uVar4;
      *(undefined2 *)(puVar10 + 3) = uVar1;
      puVar10 = puVar10 + 4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0085c788:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar9;
  *(int *)(param_1 + 8) = iVar8;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar11;
  return;
}


