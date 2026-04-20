/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::append_realloc
 * Entry: 008e5cfc
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2,
   float> > >::append_realloc(unsigned long, std::pair<dice::ref2::Pos2, float> const&,
   Metrowerks::int2type<3>) */

void std::
     __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
     ::append_realloc(__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                      *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar6 = (ulong)param_2;
  iVar4 = grow_by(param_1,uVar6);
  puVar5 = operator_new(iVar4 * 0xc);
  if (puVar5 == (undefined8 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar7 = *(undefined8 **)param_1;
  puVar9 = (undefined8 *)((int)puVar7 + *(int *)(param_1 + 4) * 0xc);
  puVar8 = puVar5;
  if (puVar7 < puVar9) {
    if (((8 < ((int)puVar9 + (0xb - (int)puVar7)) / 0xc) && (puVar7 <= puVar9)) &&
       (uVar3 = (uint)((int)puVar9 + (-1 - (int)puVar7)) / 0x60, puVar7 < puVar9 + -0xc)) {
      do {
        *puVar8 = *puVar7;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar7 + 1);
        *(undefined8 *)((int)puVar8 + 0xc) = *(undefined8 *)((int)puVar7 + 0xc);
        *(undefined4 *)((int)puVar8 + 0x14) = *(undefined4 *)((int)puVar7 + 0x14);
        puVar8[3] = puVar7[3];
        *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar7 + 4);
        *(undefined8 *)((int)puVar8 + 0x24) = *(undefined8 *)((int)puVar7 + 0x24);
        *(undefined4 *)((int)puVar8 + 0x2c) = *(undefined4 *)((int)puVar7 + 0x2c);
        puVar8[6] = puVar7[6];
        *(undefined4 *)(puVar8 + 7) = *(undefined4 *)(puVar7 + 7);
        *(undefined8 *)((int)puVar8 + 0x3c) = *(undefined8 *)((int)puVar7 + 0x3c);
        *(undefined4 *)((int)puVar8 + 0x44) = *(undefined4 *)((int)puVar7 + 0x44);
        puVar8[9] = puVar7[9];
        *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar7 + 10);
        *(undefined8 *)((int)puVar8 + 0x54) = *(undefined8 *)((int)puVar7 + 0x54);
        puVar2 = (undefined4 *)((int)puVar7 + 0x5c);
        puVar7 = puVar7 + 0xc;
        *(undefined4 *)((int)puVar8 + 0x5c) = *puVar2;
        puVar8 = puVar8 + 0xc;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar3 = (uint)((int)puVar9 + (0xb - (int)puVar7)) / 0xc;
    if (puVar7 < puVar9) {
      do {
        *puVar8 = *puVar7;
        puVar9 = puVar7 + 1;
        puVar7 = (undefined8 *)((int)puVar7 + 0xc);
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)puVar9;
        puVar8 = (undefined8 *)((int)puVar8 + 0xc);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  uVar11 = *param_3;
  uVar1 = *(undefined4 *)(param_3 + 1);
  if ((param_2 & 0xffffffff) != 0) {
    uVar10 = (param_2 << 0x20) >> 0x23;
    if (uVar10 != 0) {
      do {
        *puVar8 = uVar11;
        *(undefined4 *)(puVar8 + 1) = uVar1;
        *(undefined8 *)((int)puVar8 + 0xc) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x14) = uVar1;
        puVar8[3] = uVar11;
        *(undefined4 *)(puVar8 + 4) = uVar1;
        *(undefined8 *)((int)puVar8 + 0x24) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x2c) = uVar1;
        puVar8[6] = uVar11;
        *(undefined4 *)(puVar8 + 7) = uVar1;
        *(undefined8 *)((int)puVar8 + 0x3c) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x44) = uVar1;
        puVar8[9] = uVar11;
        *(undefined4 *)(puVar8 + 10) = uVar1;
        *(undefined8 *)((int)puVar8 + 0x54) = uVar11;
        *(undefined4 *)((int)puVar8 + 0x5c) = uVar1;
        puVar8 = puVar8 + 0xc;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_008e5f04;
    }
    do {
      *puVar8 = uVar11;
      *(undefined4 *)(puVar8 + 1) = uVar1;
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008e5f04:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = puVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar6;
  return;
}


