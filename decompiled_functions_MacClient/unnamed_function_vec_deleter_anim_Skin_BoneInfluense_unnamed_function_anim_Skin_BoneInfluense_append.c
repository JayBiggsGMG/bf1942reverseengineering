/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::append
 * Entry: 00884d54
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> >::append(unsigned long,
   dice::anim::Skin::BoneInfluense const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
     ::append(int *param_1,ulonglong param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  ulonglong uVar8;
  
  iVar6 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar6)) {
    append_realloc();
    return;
  }
  puVar7 = (undefined2 *)(*param_1 + param_1[1] * 0x12);
  uVar2 = *param_3;
  uVar1 = *(undefined4 *)(param_3 + 1);
  uVar3 = *(undefined4 *)(param_3 + 3);
  uVar4 = *(undefined4 *)(param_3 + 5);
  uVar5 = *(undefined4 *)(param_3 + 7);
  if (iVar6 != 0) {
    uVar8 = (param_2 << 0x20) >> 0x23;
    if (uVar8 != 0) {
      do {
        *puVar7 = uVar2;
        *(undefined4 *)(puVar7 + 1) = uVar1;
        *(undefined4 *)(puVar7 + 3) = uVar3;
        *(undefined4 *)(puVar7 + 5) = uVar4;
        *(undefined4 *)(puVar7 + 7) = uVar5;
        puVar7[9] = uVar2;
        *(undefined4 *)(puVar7 + 10) = uVar1;
        *(undefined4 *)(puVar7 + 0xc) = uVar3;
        *(undefined4 *)(puVar7 + 0xe) = uVar4;
        *(undefined4 *)(puVar7 + 0x10) = uVar5;
        puVar7[0x12] = uVar2;
        *(undefined4 *)(puVar7 + 0x13) = uVar1;
        *(undefined4 *)(puVar7 + 0x15) = uVar3;
        *(undefined4 *)(puVar7 + 0x17) = uVar4;
        *(undefined4 *)(puVar7 + 0x19) = uVar5;
        puVar7[0x1b] = uVar2;
        *(undefined4 *)(puVar7 + 0x1c) = uVar1;
        *(undefined4 *)(puVar7 + 0x1e) = uVar3;
        *(undefined4 *)(puVar7 + 0x20) = uVar4;
        *(undefined4 *)(puVar7 + 0x22) = uVar5;
        puVar7[0x24] = uVar2;
        *(undefined4 *)(puVar7 + 0x25) = uVar1;
        *(undefined4 *)(puVar7 + 0x27) = uVar3;
        *(undefined4 *)(puVar7 + 0x29) = uVar4;
        *(undefined4 *)(puVar7 + 0x2b) = uVar5;
        puVar7[0x2d] = uVar2;
        *(undefined4 *)(puVar7 + 0x2e) = uVar1;
        *(undefined4 *)(puVar7 + 0x30) = uVar3;
        *(undefined4 *)(puVar7 + 0x32) = uVar4;
        *(undefined4 *)(puVar7 + 0x34) = uVar5;
        puVar7[0x36] = uVar2;
        *(undefined4 *)(puVar7 + 0x37) = uVar1;
        *(undefined4 *)(puVar7 + 0x39) = uVar3;
        *(undefined4 *)(puVar7 + 0x3b) = uVar4;
        *(undefined4 *)(puVar7 + 0x3d) = uVar5;
        puVar7[0x3f] = uVar2;
        *(undefined4 *)(puVar7 + 0x40) = uVar1;
        *(undefined4 *)(puVar7 + 0x42) = uVar3;
        *(undefined4 *)(puVar7 + 0x44) = uVar4;
        *(undefined4 *)(puVar7 + 0x46) = uVar5;
        puVar7 = puVar7 + 0x48;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      uVar8 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar8 == 0) goto LAB_00884e94;
    }
    do {
      *puVar7 = uVar2;
      *(undefined4 *)(puVar7 + 1) = uVar1;
      *(undefined4 *)(puVar7 + 3) = uVar3;
      *(undefined4 *)(puVar7 + 5) = uVar4;
      *(undefined4 *)(puVar7 + 7) = uVar5;
      puVar7 = puVar7 + 9;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00884e94:
  param_1[1] = param_1[1] + iVar6;
  return;
}


