/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::insert
 * Entry: 00884f58
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> >::insert(dice::anim::Skin::BoneInfluense*,
   dice::anim::Skin::BoneInfluense const&, Metrowerks::int2type<3>) */

ulonglong std::
          __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
          ::insert(__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                   *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  BoneInfluense *pBVar4;
  ulonglong uVar5;
  ulong uVar6;
  BoneInfluense *pBVar7;
  longlong lVar8;
  undefined2 *puVar10;
  ulonglong uVar9;
  BoneInfluense *pBVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined2 *)param_3;
  pBVar4 = (BoneInfluense *)param_2;
  if ((ulonglong)*(uint *)(param_1 + 8) <= (ulonglong)*(uint *)(param_1 + 4)) {
    uVar6 = grow_by(param_1,1);
    pBVar7 = operator_new(uVar6 * 0x12);
    if (pBVar7 != (BoneInfluense *)0x0) {
      pBVar11 = pBVar7 + (((int)pBVar4 - *(int *)param_1) / 0x12) * 0x12;
      *(undefined2 *)pBVar11 = *puVar10;
      *(undefined4 *)(pBVar11 + 2) = *(undefined4 *)(puVar10 + 1);
      uVar1 = *(undefined4 *)(puVar10 + 5);
      *(undefined4 *)(pBVar11 + 6) = *(undefined4 *)(puVar10 + 3);
      *(undefined4 *)(pBVar11 + 10) = uVar1;
      *(undefined4 *)(pBVar11 + 0xe) = *(undefined4 *)(puVar10 + 7);
      uVar9 = suffix_insert_realloc(param_1,pBVar7,pBVar4,1,uVar6);
      return uVar9;
    }
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar9 = (ulonglong)*(uint *)param_1 + (ulonglong)*(uint *)(param_1 + 4) * 0x12;
  if (((param_2 & 0xffffffff) <= (param_3 & 0xffffffff)) &&
     ((param_3 & 0xffffffff) < (uVar9 & 0xffffffff))) {
    puVar10 = puVar10 + 9;
  }
  lVar8 = uVar9 + 0x12;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  uVar5 = ((uVar9 + 0x11) - param_2 & 0xffffffff) / 0x12;
  if ((param_2 & 0xffffffff) < (uVar9 & 0xffffffff)) {
    uVar12 = (uVar5 << 0x20) >> 0x22;
    if (uVar12 != 0) {
      do {
        iVar2 = (int)uVar9;
        iVar3 = (int)lVar8;
        *(undefined2 *)(iVar3 + -0x12) = *(undefined2 *)(iVar2 + -0x12);
        *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
        uVar1 = *(undefined4 *)(iVar2 + -8);
        *(undefined4 *)(iVar3 + -0xc) = *(undefined4 *)(iVar2 + -0xc);
        *(undefined4 *)(iVar3 + -8) = uVar1;
        *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(iVar2 + -4);
        *(undefined2 *)(iVar3 + -0x24) = *(undefined2 *)(iVar2 + -0x24);
        *(undefined4 *)(iVar3 + -0x22) = *(undefined4 *)(iVar2 + -0x22);
        uVar1 = *(undefined4 *)(iVar2 + -0x1a);
        *(undefined4 *)(iVar3 + -0x1e) = *(undefined4 *)(iVar2 + -0x1e);
        *(undefined4 *)(iVar3 + -0x1a) = uVar1;
        *(undefined4 *)(iVar3 + -0x16) = *(undefined4 *)(iVar2 + -0x16);
        *(undefined2 *)(iVar3 + -0x36) = *(undefined2 *)(iVar2 + -0x36);
        *(undefined4 *)(iVar3 + -0x34) = *(undefined4 *)(iVar2 + -0x34);
        uVar1 = *(undefined4 *)(iVar2 + -0x2c);
        *(undefined4 *)(iVar3 + -0x30) = *(undefined4 *)(iVar2 + -0x30);
        *(undefined4 *)(iVar3 + -0x2c) = uVar1;
        uVar9 = uVar9 - 0x48;
        *(undefined4 *)(iVar3 + -0x28) = *(undefined4 *)(iVar2 + -0x28);
        lVar8 = lVar8 + -0x48;
        *(undefined2 *)lVar8 = *(undefined2 *)uVar9;
        *(undefined4 *)(iVar3 + -0x46) = *(undefined4 *)(iVar2 + -0x46);
        uVar1 = *(undefined4 *)(iVar2 + -0x3e);
        *(undefined4 *)(iVar3 + -0x42) = *(undefined4 *)(iVar2 + -0x42);
        *(undefined4 *)(iVar3 + -0x3e) = uVar1;
        *(undefined4 *)(iVar3 + -0x3a) = *(undefined4 *)(iVar2 + -0x3a);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar5 = uVar5 & 3;
      if (uVar5 == 0) goto LAB_008850d8;
    }
    do {
      *(undefined2 *)(lVar8 + -0x12) = *(undefined2 *)(uVar9 - 0x12);
      iVar2 = (int)uVar9;
      iVar3 = (int)lVar8;
      *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
      uVar1 = *(undefined4 *)(iVar2 + -8);
      *(undefined4 *)(iVar3 + -0xc) = *(undefined4 *)(iVar2 + -0xc);
      *(undefined4 *)(iVar3 + -8) = uVar1;
      *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(iVar2 + -4);
      uVar5 = uVar5 - 1;
      lVar8 = lVar8 + -0x12;
      uVar9 = uVar9 - 0x12;
    } while (uVar5 != 0);
  }
LAB_008850d8:
  *(undefined2 *)pBVar4 = *puVar10;
  *(undefined4 *)(pBVar4 + 2) = *(undefined4 *)(puVar10 + 1);
  uVar1 = *(undefined4 *)(puVar10 + 5);
  *(undefined4 *)(pBVar4 + 6) = *(undefined4 *)(puVar10 + 3);
  *(undefined4 *)(pBVar4 + 10) = uVar1;
  *(undefined4 *)(pBVar4 + 0xe) = *(undefined4 *)(puVar10 + 7);
  return param_2;
}


