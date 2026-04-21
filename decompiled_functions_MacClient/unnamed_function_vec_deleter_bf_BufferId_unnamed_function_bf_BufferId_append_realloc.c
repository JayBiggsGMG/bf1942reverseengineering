/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>>::append_realloc
 * Entry: 00887e94
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::BufferId, std::allocator<dice::bf::BufferId>
   >::append_realloc(unsigned long, dice::bf::BufferId const&, Metrowerks::int2type<3>) */

void std::__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>>::append_realloc
               (__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>> *param_1,
               ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  
  uVar7 = (ulong)param_2;
  iVar4 = grow_by(param_1,uVar7);
  puVar5 = operator_new(iVar4 << 2);
  if (puVar5 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar6 = *(undefined4 **)param_1;
  puVar9 = puVar6 + *(int *)(param_1 + 4);
  puVar8 = puVar5;
  if (puVar6 < puVar9) {
    uVar3 = (int)puVar9 + (3 - (int)puVar6);
    if (((8 < (int)(((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0))) &&
        (puVar6 <= puVar9)) &&
       (uVar10 = ((ulonglong)(uint)((int)puVar9 + (-1 - (int)puVar6)) << 0x20) >> 0x25,
       puVar6 < puVar9 + -8)) {
      do {
        *puVar8 = *puVar6;
        puVar8[1] = puVar6[1];
        puVar8[2] = puVar6[2];
        puVar8[3] = puVar6[3];
        puVar8[4] = puVar6[4];
        puVar8[5] = puVar6[5];
        puVar8[6] = puVar6[6];
        puVar2 = puVar6 + 7;
        puVar6 = puVar6 + 8;
        puVar8[7] = *puVar2;
        puVar8 = puVar8 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    uVar10 = ((ulonglong)(uint)((int)puVar9 + (3 - (int)puVar6)) << 0x20) >> 0x22;
    if (puVar6 < puVar9) {
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar8 = uVar1;
        puVar8 = puVar8 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  uVar1 = *param_3;
  if ((param_2 & 0xffffffff) != 0) {
    uVar10 = (param_2 << 0x20) >> 0x23;
    if (uVar10 != 0) {
      do {
        *puVar8 = uVar1;
        puVar8[1] = uVar1;
        puVar8[2] = uVar1;
        puVar8[3] = uVar1;
        puVar8[4] = uVar1;
        puVar8[5] = uVar1;
        puVar8[6] = uVar1;
        puVar8[7] = uVar1;
        puVar8 = puVar8 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_00888014;
    }
    do {
      *puVar8 = uVar1;
      puVar8 = puVar8 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00888014:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar7;
  return;
}


