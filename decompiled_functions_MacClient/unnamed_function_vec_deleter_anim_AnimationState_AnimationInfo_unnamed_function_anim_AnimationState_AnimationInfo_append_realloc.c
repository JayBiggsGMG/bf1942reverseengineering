/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>::append_realloc
 * Entry: 008835a0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::AnimationInfo,
   std::allocator<dice::anim::AnimationState::AnimationInfo> >::append_realloc(unsigned long,
   dice::anim::AnimationState::AnimationInfo const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
     ::append_realloc(__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar9 = (ulong)param_2;
  iVar6 = grow_by(param_1,uVar9);
  puVar7 = operator_new(iVar6 * 0xc);
  if (puVar7 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar5 = *(undefined4 **)param_1;
  puVar10 = puVar5 + *(int *)(param_1 + 4) * 3;
  puVar8 = puVar7;
  if (puVar5 < puVar10) {
    if (((8 < ((int)puVar10 + (0xb - (int)puVar5)) / 0xc) && (puVar5 <= puVar10)) &&
       (uVar11 = (uint)((int)puVar10 + (-1 - (int)puVar5)) / 0x60, puVar5 < puVar10 + -0x18)) {
      do {
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        *(undefined1 *)(puVar8 + 2) = *(undefined1 *)(puVar5 + 2);
        puVar8[3] = puVar5[3];
        puVar8[4] = puVar5[4];
        *(undefined1 *)(puVar8 + 5) = *(undefined1 *)(puVar5 + 5);
        puVar8[6] = puVar5[6];
        puVar8[7] = puVar5[7];
        *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar5 + 8);
        puVar8[9] = puVar5[9];
        puVar8[10] = puVar5[10];
        *(undefined1 *)(puVar8 + 0xb) = *(undefined1 *)(puVar5 + 0xb);
        puVar8[0xc] = puVar5[0xc];
        puVar8[0xd] = puVar5[0xd];
        *(undefined1 *)(puVar8 + 0xe) = *(undefined1 *)(puVar5 + 0xe);
        puVar8[0xf] = puVar5[0xf];
        puVar8[0x10] = puVar5[0x10];
        *(undefined1 *)(puVar8 + 0x11) = *(undefined1 *)(puVar5 + 0x11);
        puVar8[0x12] = puVar5[0x12];
        puVar8[0x13] = puVar5[0x13];
        *(undefined1 *)(puVar8 + 0x14) = *(undefined1 *)(puVar5 + 0x14);
        puVar8[0x15] = puVar5[0x15];
        puVar8[0x16] = puVar5[0x16];
        puVar4 = puVar5 + 0x17;
        puVar5 = puVar5 + 0x18;
        *(undefined1 *)(puVar8 + 0x17) = *(undefined1 *)puVar4;
        puVar8 = puVar8 + 0x18;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = (uint)((int)puVar10 + (0xb - (int)puVar5)) / 0xc;
    if (puVar5 < puVar10) {
      do {
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        puVar10 = puVar5 + 2;
        puVar5 = puVar5 + 3;
        *(undefined1 *)(puVar8 + 2) = *(undefined1 *)puVar10;
        puVar8 = puVar8 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  uVar3 = *param_3;
  uVar2 = param_3[1];
  uVar1 = *(undefined1 *)(param_3 + 2);
  if ((param_2 & 0xffffffff) != 0) {
    uVar12 = (param_2 << 0x20) >> 0x23;
    if (uVar12 != 0) {
      do {
        *puVar8 = uVar3;
        puVar8[1] = uVar2;
        *(undefined1 *)(puVar8 + 2) = uVar1;
        puVar8[3] = uVar3;
        puVar8[4] = uVar2;
        *(undefined1 *)(puVar8 + 5) = uVar1;
        puVar8[6] = uVar3;
        puVar8[7] = uVar2;
        *(undefined1 *)(puVar8 + 8) = uVar1;
        puVar8[9] = uVar3;
        puVar8[10] = uVar2;
        *(undefined1 *)(puVar8 + 0xb) = uVar1;
        puVar8[0xc] = uVar3;
        puVar8[0xd] = uVar2;
        *(undefined1 *)(puVar8 + 0xe) = uVar1;
        puVar8[0xf] = uVar3;
        puVar8[0x10] = uVar2;
        *(undefined1 *)(puVar8 + 0x11) = uVar1;
        puVar8[0x12] = uVar3;
        puVar8[0x13] = uVar2;
        *(undefined1 *)(puVar8 + 0x14) = uVar1;
        puVar8[0x15] = uVar3;
        puVar8[0x16] = uVar2;
        *(undefined1 *)(puVar8 + 0x17) = uVar1;
        puVar8 = puVar8 + 0x18;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_00883820;
    }
    do {
      *puVar8 = uVar3;
      puVar8[1] = uVar2;
      *(undefined1 *)(puVar8 + 2) = uVar1;
      puVar8 = puVar8 + 3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00883820:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar7;
  *(int *)(param_1 + 8) = iVar6;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar9;
  return;
}


