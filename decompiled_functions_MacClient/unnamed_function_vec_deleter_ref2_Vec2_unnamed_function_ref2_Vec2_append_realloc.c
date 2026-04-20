/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::append_realloc
 * Entry: 0081a2b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::append_realloc(unsigned
   long, dice::ref2::Vec2 const&, Metrowerks::int2type<3>) */

void std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::append_realloc
               (__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *param_1,
               ulonglong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar6 = (ulong)param_2;
  iVar3 = grow_by(param_1,uVar6);
  puVar4 = operator_new(iVar3 << 3);
  if (puVar4 == (undefined8 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar5 = *(undefined8 **)param_1;
  puVar8 = puVar5 + *(int *)(param_1 + 4);
  puVar7 = puVar4;
  if (puVar5 < puVar8) {
    uVar2 = (int)puVar8 + (7 - (int)puVar5);
    if (((8 < (int)(((int)uVar2 >> 3) + (uint)((int)uVar2 < 0 && (uVar2 & 7) != 0))) &&
        (puVar5 <= puVar8)) &&
       (uVar9 = ((ulonglong)(uint)((int)puVar8 + (-1 - (int)puVar5)) << 0x20) >> 0x26,
       puVar5 < puVar8 + -8)) {
      do {
        *puVar7 = *puVar5;
        puVar7[1] = puVar5[1];
        puVar7[2] = puVar5[2];
        puVar7[3] = puVar5[3];
        puVar7[4] = puVar5[4];
        puVar7[5] = puVar5[5];
        puVar7[6] = puVar5[6];
        puVar1 = puVar5 + 7;
        puVar5 = puVar5 + 8;
        puVar7[7] = *puVar1;
        puVar7 = puVar7 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar9 = ((ulonglong)(uint)((int)puVar8 + (7 - (int)puVar5)) << 0x20) >> 0x23;
    if (puVar5 < puVar8) {
      do {
        uVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar7 = uVar10;
        puVar7 = puVar7 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  uVar10 = *param_3;
  if ((param_2 & 0xffffffff) != 0) {
    uVar9 = (param_2 << 0x20) >> 0x23;
    if (uVar9 != 0) {
      do {
        *puVar7 = uVar10;
        puVar7[1] = uVar10;
        puVar7[2] = uVar10;
        puVar7[3] = uVar10;
        puVar7[4] = uVar10;
        puVar7[5] = uVar10;
        puVar7[6] = uVar10;
        puVar7[7] = uVar10;
        puVar7 = puVar7 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_0081a430;
    }
    do {
      *puVar7 = uVar10;
      puVar7 = puVar7 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0081a430:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = puVar4;
  *(int *)(param_1 + 8) = iVar3;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar6;
  return;
}


