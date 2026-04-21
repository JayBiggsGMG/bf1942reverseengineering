/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>::append
 * Entry: 0085cf98
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::CollisionFace,
   std::allocator<dice::ref2::geom::CollisionFace> >::append(unsigned long,
   dice::ref2::geom::CollisionFace const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  
  iVar4 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar4)) {
    append_realloc();
    return;
  }
  uVar3 = *param_3;
  uVar1 = *(undefined2 *)(param_3 + 1);
  uVar2 = *(undefined2 *)((int)param_3 + 6);
  puVar5 = (undefined4 *)(*param_1 + param_1[1] * 8);
  if (iVar4 != 0) {
    uVar6 = (param_2 << 0x20) >> 0x23;
    if (uVar6 != 0) {
      do {
        *puVar5 = uVar3;
        *(undefined2 *)(puVar5 + 1) = uVar1;
        *(undefined2 *)((int)puVar5 + 6) = uVar2;
        puVar5[2] = uVar3;
        *(undefined2 *)(puVar5 + 3) = uVar1;
        *(undefined2 *)((int)puVar5 + 0xe) = uVar2;
        puVar5[4] = uVar3;
        *(undefined2 *)(puVar5 + 5) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x16) = uVar2;
        puVar5[6] = uVar3;
        *(undefined2 *)(puVar5 + 7) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x1e) = uVar2;
        puVar5[8] = uVar3;
        *(undefined2 *)(puVar5 + 9) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x26) = uVar2;
        puVar5[10] = uVar3;
        *(undefined2 *)(puVar5 + 0xb) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x2e) = uVar2;
        puVar5[0xc] = uVar3;
        *(undefined2 *)(puVar5 + 0xd) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x36) = uVar2;
        puVar5[0xe] = uVar3;
        *(undefined2 *)(puVar5 + 0xf) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x3e) = uVar2;
        puVar5 = puVar5 + 0x10;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      uVar6 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar6 == 0) goto LAB_0085d084;
    }
    do {
      *puVar5 = uVar3;
      *(undefined2 *)(puVar5 + 1) = uVar1;
      *(undefined2 *)((int)puVar5 + 6) = uVar2;
      puVar5 = puVar5 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0085d084:
  param_1[1] = param_1[1] + iVar4;
  return;
}


