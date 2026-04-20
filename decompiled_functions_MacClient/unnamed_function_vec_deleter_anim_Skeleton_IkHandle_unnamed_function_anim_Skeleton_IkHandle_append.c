/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::append
 * Entry: 00884468
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle>
   >::append(unsigned long, dice::anim::Skeleton::IkHandle const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
     append(int *param_1,ulonglong param_2,undefined4 *param_3)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar5 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar5)) {
    append_realloc();
    return;
  }
  puVar6 = (undefined4 *)(*param_1 + param_1[1] * 0x50);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar15 = *(undefined8 *)(param_3 + 3);
  uVar14 = *(undefined8 *)(param_3 + 5);
  uVar13 = *(undefined8 *)(param_3 + 7);
  uVar12 = *(undefined8 *)(param_3 + 9);
  uVar11 = *(undefined8 *)(param_3 + 0xb);
  uVar10 = *(undefined8 *)(param_3 + 0xd);
  uVar9 = *(undefined8 *)(param_3 + 0xf);
  uVar8 = *(undefined8 *)(param_3 + 0x11);
  uVar4 = param_3[0x13];
  if (iVar5 != 0) {
    uVar7 = (param_2 << 0x20) >> 0x22;
    if (uVar7 != 0) {
      do {
        *puVar6 = uVar1;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        *(undefined8 *)(puVar6 + 3) = uVar15;
        *(undefined8 *)(puVar6 + 5) = uVar14;
        *(undefined8 *)(puVar6 + 7) = uVar13;
        *(undefined8 *)(puVar6 + 9) = uVar12;
        *(undefined8 *)(puVar6 + 0xb) = uVar11;
        *(undefined8 *)(puVar6 + 0xd) = uVar10;
        *(undefined8 *)(puVar6 + 0xf) = uVar9;
        *(undefined8 *)(puVar6 + 0x11) = uVar8;
        puVar6[0x13] = uVar4;
        puVar6[0x14] = uVar1;
        puVar6[0x15] = uVar2;
        puVar6[0x16] = uVar3;
        *(undefined8 *)(puVar6 + 0x17) = uVar15;
        *(undefined8 *)(puVar6 + 0x19) = uVar14;
        *(undefined8 *)(puVar6 + 0x1b) = uVar13;
        *(undefined8 *)(puVar6 + 0x1d) = uVar12;
        *(undefined8 *)(puVar6 + 0x1f) = uVar11;
        *(undefined8 *)(puVar6 + 0x21) = uVar10;
        *(undefined8 *)(puVar6 + 0x23) = uVar9;
        *(undefined8 *)(puVar6 + 0x25) = uVar8;
        puVar6[0x27] = uVar4;
        puVar6[0x28] = uVar1;
        puVar6[0x29] = uVar2;
        puVar6[0x2a] = uVar3;
        *(undefined8 *)(puVar6 + 0x2b) = uVar15;
        *(undefined8 *)(puVar6 + 0x2d) = uVar14;
        *(undefined8 *)(puVar6 + 0x2f) = uVar13;
        *(undefined8 *)(puVar6 + 0x31) = uVar12;
        *(undefined8 *)(puVar6 + 0x33) = uVar11;
        *(undefined8 *)(puVar6 + 0x35) = uVar10;
        *(undefined8 *)(puVar6 + 0x37) = uVar9;
        *(undefined8 *)(puVar6 + 0x39) = uVar8;
        puVar6[0x3b] = uVar4;
        puVar6[0x3c] = uVar1;
        puVar6[0x3d] = uVar2;
        puVar6[0x3e] = uVar3;
        *(undefined8 *)(puVar6 + 0x3f) = uVar15;
        *(undefined8 *)(puVar6 + 0x41) = uVar14;
        *(undefined8 *)(puVar6 + 0x43) = uVar13;
        *(undefined8 *)(puVar6 + 0x45) = uVar12;
        *(undefined8 *)(puVar6 + 0x47) = uVar11;
        *(undefined8 *)(puVar6 + 0x49) = uVar10;
        *(undefined8 *)(puVar6 + 0x4b) = uVar9;
        *(undefined8 *)(puVar6 + 0x4d) = uVar8;
        puVar6[0x4f] = uVar4;
        puVar6 = puVar6 + 0x50;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar7 = param_2 & 3;
      param_2 = param_2 & 3;
      if (uVar7 == 0) goto LAB_00884600;
    }
    do {
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      *(undefined8 *)(puVar6 + 3) = uVar15;
      *(undefined8 *)(puVar6 + 5) = uVar14;
      *(undefined8 *)(puVar6 + 7) = uVar13;
      *(undefined8 *)(puVar6 + 9) = uVar12;
      *(undefined8 *)(puVar6 + 0xb) = uVar11;
      *(undefined8 *)(puVar6 + 0xd) = uVar10;
      *(undefined8 *)(puVar6 + 0xf) = uVar9;
      *(undefined8 *)(puVar6 + 0x11) = uVar8;
      puVar6[0x13] = uVar4;
      puVar6 = puVar6 + 0x14;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00884600:
  param_1[1] = param_1[1] + iVar5;
  return;
}


