/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>::append_realloc
 * Entry: 0082ca30
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::append_realloc(unsigned long, std::pair<float,
   dice::ref2::world::IObject*> const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
     ::append_realloc(__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  
  uVar8 = (ulong)param_2;
  iVar5 = grow_by(param_1,uVar8);
  puVar6 = operator_new(iVar5 << 3);
  if (puVar6 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar7 = *(undefined4 **)param_1;
  puVar10 = puVar7 + *(int *)(param_1 + 4) * 2;
  puVar9 = puVar6;
  if (puVar7 < puVar10) {
    uVar4 = (int)puVar10 + (7 - (int)puVar7);
    if (((8 < (int)(((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (uVar4 & 7) != 0))) &&
        (puVar7 <= puVar10)) &&
       (uVar11 = ((ulonglong)(uint)((int)puVar10 + (-1 - (int)puVar7)) << 0x20) >> 0x26,
       puVar7 < puVar10 + -0x10)) {
      do {
        *puVar9 = *puVar7;
        puVar9[1] = puVar7[1];
        puVar9[2] = puVar7[2];
        puVar9[3] = puVar7[3];
        puVar9[4] = puVar7[4];
        puVar9[5] = puVar7[5];
        puVar9[6] = puVar7[6];
        puVar9[7] = puVar7[7];
        puVar9[8] = puVar7[8];
        puVar9[9] = puVar7[9];
        puVar9[10] = puVar7[10];
        puVar9[0xb] = puVar7[0xb];
        puVar9[0xc] = puVar7[0xc];
        puVar9[0xd] = puVar7[0xd];
        puVar9[0xe] = puVar7[0xe];
        puVar3 = puVar7 + 0xf;
        puVar7 = puVar7 + 0x10;
        puVar9[0xf] = *puVar3;
        puVar9 = puVar9 + 0x10;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = ((ulonglong)(uint)((int)puVar10 + (7 - (int)puVar7)) << 0x20) >> 0x23;
    if (puVar7 < puVar10) {
      do {
        *puVar9 = *puVar7;
        puVar10 = puVar7 + 1;
        puVar7 = puVar7 + 2;
        puVar9[1] = *puVar10;
        puVar9 = puVar9 + 2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  if ((param_2 & 0xffffffff) != 0) {
    uVar11 = (param_2 << 0x20) >> 0x23;
    if (uVar11 != 0) {
      do {
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        puVar9[2] = uVar1;
        puVar9[3] = uVar2;
        puVar9[4] = uVar1;
        puVar9[5] = uVar2;
        puVar9[6] = uVar1;
        puVar9[7] = uVar2;
        puVar9[8] = uVar1;
        puVar9[9] = uVar2;
        puVar9[10] = uVar1;
        puVar9[0xb] = uVar2;
        puVar9[0xc] = uVar1;
        puVar9[0xd] = uVar2;
        puVar9[0xe] = uVar1;
        puVar9[0xf] = uVar2;
        puVar9 = puVar9 + 0x10;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_0082cc20;
    }
    do {
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9 = puVar9 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0082cc20:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar6;
  *(int *)(param_1 + 8) = iVar5;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar8;
  return;
}


