/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::append
 * Entry: 0085ce68
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> >::append(unsigned long,
   dice::ref2::geom::CollisionVertex const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  
  iVar5 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar5)) {
    append_realloc();
    return;
  }
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar1 = *(undefined2 *)(param_3 + 3);
  puVar6 = (undefined4 *)(*param_1 + param_1[1] * 0x10);
  if (iVar5 != 0) {
    uVar7 = (param_2 << 0x20) >> 0x23;
    if (uVar7 != 0) {
      do {
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        *(undefined2 *)(puVar6 + 3) = uVar1;
        puVar6[4] = uVar2;
        puVar6[5] = uVar3;
        puVar6[6] = uVar4;
        *(undefined2 *)(puVar6 + 7) = uVar1;
        puVar6[8] = uVar2;
        puVar6[9] = uVar3;
        puVar6[10] = uVar4;
        *(undefined2 *)(puVar6 + 0xb) = uVar1;
        puVar6[0xc] = uVar2;
        puVar6[0xd] = uVar3;
        puVar6[0xe] = uVar4;
        *(undefined2 *)(puVar6 + 0xf) = uVar1;
        puVar6[0x10] = uVar2;
        puVar6[0x11] = uVar3;
        puVar6[0x12] = uVar4;
        *(undefined2 *)(puVar6 + 0x13) = uVar1;
        puVar6[0x14] = uVar2;
        puVar6[0x15] = uVar3;
        puVar6[0x16] = uVar4;
        *(undefined2 *)(puVar6 + 0x17) = uVar1;
        puVar6[0x18] = uVar2;
        puVar6[0x19] = uVar3;
        puVar6[0x1a] = uVar4;
        *(undefined2 *)(puVar6 + 0x1b) = uVar1;
        puVar6[0x1c] = uVar2;
        puVar6[0x1d] = uVar3;
        puVar6[0x1e] = uVar4;
        *(undefined2 *)(puVar6 + 0x1f) = uVar1;
        puVar6 = puVar6 + 0x20;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar7 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar7 == 0) goto LAB_0085cf7c;
    }
    do {
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      *(undefined2 *)(puVar6 + 3) = uVar1;
      puVar6 = puVar6 + 4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0085cf7c:
  param_1[1] = param_1[1] + iVar5;
  return;
}


