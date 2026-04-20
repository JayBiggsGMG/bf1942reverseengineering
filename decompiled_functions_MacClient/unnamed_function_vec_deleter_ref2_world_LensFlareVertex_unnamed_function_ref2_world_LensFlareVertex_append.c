/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::append
 * Entry: 00812488
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> >::append(unsigned long,
   dice::ref2::world::LensFlareVertex const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar5 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar5)) {
    append_realloc();
    return;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  puVar6 = (undefined4 *)(*param_1 + param_1[1] * 0x28);
  uVar10 = *(undefined8 *)(param_3 + 4);
  uVar9 = *(undefined8 *)(param_3 + 6);
  uVar8 = *(undefined8 *)(param_3 + 8);
  if (iVar5 != 0) {
    uVar7 = (param_2 << 0x20) >> 0x22;
    if (uVar7 != 0) {
      do {
        *puVar6 = uVar1;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        *(undefined8 *)(puVar6 + 4) = uVar10;
        *(undefined8 *)(puVar6 + 6) = uVar9;
        *(undefined8 *)(puVar6 + 8) = uVar8;
        puVar6[10] = uVar1;
        puVar6[0xb] = uVar2;
        puVar6[0xc] = uVar3;
        puVar6[0xd] = uVar4;
        *(undefined8 *)(puVar6 + 0xe) = uVar10;
        *(undefined8 *)(puVar6 + 0x10) = uVar9;
        *(undefined8 *)(puVar6 + 0x12) = uVar8;
        puVar6[0x14] = uVar1;
        puVar6[0x15] = uVar2;
        puVar6[0x16] = uVar3;
        puVar6[0x17] = uVar4;
        *(undefined8 *)(puVar6 + 0x18) = uVar10;
        *(undefined8 *)(puVar6 + 0x1a) = uVar9;
        *(undefined8 *)(puVar6 + 0x1c) = uVar8;
        puVar6[0x1e] = uVar1;
        puVar6[0x1f] = uVar2;
        puVar6[0x20] = uVar3;
        puVar6[0x21] = uVar4;
        *(undefined8 *)(puVar6 + 0x22) = uVar10;
        *(undefined8 *)(puVar6 + 0x24) = uVar9;
        *(undefined8 *)(puVar6 + 0x26) = uVar8;
        puVar6 = puVar6 + 0x28;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar7 = param_2 & 3;
      param_2 = param_2 & 3;
      if (uVar7 == 0) goto LAB_008125a4;
    }
    do {
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      *(undefined8 *)(puVar6 + 4) = uVar10;
      *(undefined8 *)(puVar6 + 6) = uVar9;
      *(undefined8 *)(puVar6 + 8) = uVar8;
      puVar6 = puVar6 + 10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008125a4:
  param_1[1] = param_1[1] + iVar5;
  return;
}


