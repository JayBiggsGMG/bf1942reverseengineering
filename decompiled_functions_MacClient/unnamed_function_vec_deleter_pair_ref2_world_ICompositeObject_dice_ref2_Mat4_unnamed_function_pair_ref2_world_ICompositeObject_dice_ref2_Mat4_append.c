/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>::append
 * Entry: 008c6824
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4>,
   std::allocator<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4> >
   >::append(unsigned long, std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4>
   const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar2 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar2)) {
    append_realloc();
    return;
  }
  uVar1 = *param_3;
  uVar12 = *(undefined8 *)(param_3 + 1);
  uVar11 = *(undefined8 *)(param_3 + 3);
  uVar10 = *(undefined8 *)(param_3 + 5);
  puVar3 = (undefined4 *)(*param_1 + param_1[1] * 0x44);
  uVar9 = *(undefined8 *)(param_3 + 7);
  uVar8 = *(undefined8 *)(param_3 + 9);
  uVar7 = *(undefined8 *)(param_3 + 0xb);
  uVar6 = *(undefined8 *)(param_3 + 0xd);
  uVar5 = *(undefined8 *)(param_3 + 0xf);
  if (iVar2 != 0) {
    uVar4 = (param_2 << 0x20) >> 0x22;
    if (uVar4 != 0) {
      do {
        *puVar3 = uVar1;
        *(undefined8 *)(puVar3 + 1) = uVar12;
        *(undefined8 *)(puVar3 + 3) = uVar11;
        *(undefined8 *)(puVar3 + 5) = uVar10;
        *(undefined8 *)(puVar3 + 7) = uVar9;
        *(undefined8 *)(puVar3 + 9) = uVar8;
        *(undefined8 *)(puVar3 + 0xb) = uVar7;
        *(undefined8 *)(puVar3 + 0xd) = uVar6;
        *(undefined8 *)(puVar3 + 0xf) = uVar5;
        puVar3[0x11] = uVar1;
        *(undefined8 *)(puVar3 + 0x12) = uVar12;
        *(undefined8 *)(puVar3 + 0x14) = uVar11;
        *(undefined8 *)(puVar3 + 0x16) = uVar10;
        *(undefined8 *)(puVar3 + 0x18) = uVar9;
        *(undefined8 *)(puVar3 + 0x1a) = uVar8;
        *(undefined8 *)(puVar3 + 0x1c) = uVar7;
        *(undefined8 *)(puVar3 + 0x1e) = uVar6;
        *(undefined8 *)(puVar3 + 0x20) = uVar5;
        puVar3[0x22] = uVar1;
        *(undefined8 *)(puVar3 + 0x23) = uVar12;
        *(undefined8 *)(puVar3 + 0x25) = uVar11;
        *(undefined8 *)(puVar3 + 0x27) = uVar10;
        *(undefined8 *)(puVar3 + 0x29) = uVar9;
        *(undefined8 *)(puVar3 + 0x2b) = uVar8;
        *(undefined8 *)(puVar3 + 0x2d) = uVar7;
        *(undefined8 *)(puVar3 + 0x2f) = uVar6;
        *(undefined8 *)(puVar3 + 0x31) = uVar5;
        puVar3[0x33] = uVar1;
        *(undefined8 *)(puVar3 + 0x34) = uVar12;
        *(undefined8 *)(puVar3 + 0x36) = uVar11;
        *(undefined8 *)(puVar3 + 0x38) = uVar10;
        *(undefined8 *)(puVar3 + 0x3a) = uVar9;
        *(undefined8 *)(puVar3 + 0x3c) = uVar8;
        *(undefined8 *)(puVar3 + 0x3e) = uVar7;
        *(undefined8 *)(puVar3 + 0x40) = uVar6;
        *(undefined8 *)(puVar3 + 0x42) = uVar5;
        puVar3 = puVar3 + 0x44;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar4 = param_2 & 3;
      param_2 = param_2 & 3;
      if (uVar4 == 0) goto LAB_008c6970;
    }
    do {
      *puVar3 = uVar1;
      *(undefined8 *)(puVar3 + 1) = uVar12;
      *(undefined8 *)(puVar3 + 3) = uVar11;
      *(undefined8 *)(puVar3 + 5) = uVar10;
      *(undefined8 *)(puVar3 + 7) = uVar9;
      *(undefined8 *)(puVar3 + 9) = uVar8;
      *(undefined8 *)(puVar3 + 0xb) = uVar7;
      *(undefined8 *)(puVar3 + 0xd) = uVar6;
      *(undefined8 *)(puVar3 + 0xf) = uVar5;
      puVar3 = puVar3 + 0x11;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008c6970:
  param_1[1] = param_1[1] + iVar2;
  return;
}


