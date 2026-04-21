/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::insert
 * Entry: 008e4038
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2,
   float> > >::insert(std::pair<dice::ref2::Pos2, float>*, std::pair<dice::ref2::Pos2, float>
   const&, Metrowerks::int2type<3>) */

ulonglong std::
          __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
          ::insert(__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                   *param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulong uVar5;
  pair *ppVar6;
  pair *ppVar8;
  ulonglong uVar7;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  puVar9 = (undefined8 *)param_3;
  ppVar8 = (pair *)param_2;
  if ((ulonglong)*(uint *)(param_1 + 8) <= (ulonglong)*(uint *)(param_1 + 4)) {
    uVar5 = grow_by(param_1,1);
    ppVar6 = operator_new(uVar5 * 0xc);
    if (ppVar6 != (pair *)0x0) {
      iVar2 = (((int)ppVar8 - *(int *)param_1) / 0xc) * 0xc;
      *(undefined8 *)(ppVar6 + iVar2) = *puVar9;
      *(undefined4 *)(ppVar6 + iVar2 + 8) = *(undefined4 *)(puVar9 + 1);
      uVar7 = suffix_insert_realloc(param_1,ppVar6,ppVar8,1,uVar5);
      return uVar7;
    }
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar7 = (ulonglong)*(uint *)param_1 + (ulonglong)*(uint *)(param_1 + 4) * 0xc;
  if (((param_2 & 0xffffffff) <= (param_3 & 0xffffffff)) &&
     ((param_3 & 0xffffffff) < (uVar7 & 0xffffffff))) {
    puVar9 = (undefined8 *)((int)puVar9 + 0xc);
  }
  uVar3 = ((uVar7 + 0xb) - param_2 & 0xffffffff) / 0xc;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  lVar4 = uVar7 + 0xc;
  if ((param_2 & 0xffffffff) < (uVar7 & 0xffffffff)) {
    uVar10 = (uVar3 << 0x20) >> 0x23;
    if (uVar10 != 0) {
      do {
        iVar2 = (int)uVar7;
        iVar1 = (int)lVar4;
        *(undefined8 *)(iVar1 + -0xc) = *(undefined8 *)(iVar2 + -0xc);
        *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(iVar2 + -4);
        *(undefined8 *)(iVar1 + -0x18) = *(undefined8 *)(iVar2 + -0x18);
        *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
        *(undefined8 *)(iVar1 + -0x24) = *(undefined8 *)(iVar2 + -0x24);
        *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar2 + -0x1c);
        *(undefined8 *)(iVar1 + -0x30) = *(undefined8 *)(iVar2 + -0x30);
        *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)(iVar2 + -0x28);
        *(undefined8 *)(iVar1 + -0x3c) = *(undefined8 *)(iVar2 + -0x3c);
        *(undefined4 *)(iVar1 + -0x34) = *(undefined4 *)(iVar2 + -0x34);
        *(undefined8 *)(iVar1 + -0x48) = *(undefined8 *)(iVar2 + -0x48);
        *(undefined4 *)(iVar1 + -0x40) = *(undefined4 *)(iVar2 + -0x40);
        *(undefined8 *)(iVar1 + -0x54) = *(undefined8 *)(iVar2 + -0x54);
        *(undefined4 *)(iVar1 + -0x4c) = *(undefined4 *)(iVar2 + -0x4c);
        *(undefined8 *)(iVar1 + -0x60) = *(undefined8 *)(iVar2 + -0x60);
        uVar7 = uVar7 - 0x60;
        *(undefined4 *)(iVar1 + -0x58) = *(undefined4 *)(iVar2 + -0x58);
        lVar4 = lVar4 + -0x60;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      uVar3 = uVar3 & 7;
      if (uVar3 == 0) goto LAB_008e4178;
    }
    do {
      iVar2 = (int)uVar7;
      *(undefined8 *)((int)lVar4 + -0xc) = *(undefined8 *)(iVar2 + -0xc);
      uVar7 = uVar7 - 0xc;
      *(undefined4 *)((int)lVar4 + -4) = *(undefined4 *)(iVar2 + -4);
      lVar4 = lVar4 + -0xc;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
LAB_008e4178:
  *(undefined8 *)ppVar8 = *puVar9;
  *(undefined4 *)(ppVar8 + 8) = *(undefined4 *)(puVar9 + 1);
  return param_2;
}


