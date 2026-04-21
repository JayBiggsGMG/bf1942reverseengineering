/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea>>::append_realloc
 * Entry: 00838abc
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,
   std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea> >::append_realloc(unsigned long,
   dice::ref2::tool::ObjectAssembler::clickableArea const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea>>
     ::append_realloc(__vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea>>
                      *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar7 = (ulong)param_2;
  iVar4 = grow_by(param_1,uVar7);
  puVar5 = operator_new(iVar4 * 0x14);
  if (puVar5 == (undefined8 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar3 = *(undefined8 **)param_1;
  puVar8 = (undefined8 *)((int)puVar3 + *(int *)(param_1 + 4) * 0x14);
  puVar6 = puVar5;
  if (puVar3 < puVar8) {
    if (((8 < ((int)puVar8 + (0x13 - (int)puVar3)) / 0x14) && (puVar3 <= puVar8)) &&
       (uVar9 = (uint)((int)puVar8 + (-1 - (int)puVar3)) / 0xa0, puVar3 < puVar8 + -0x14)) {
      do {
        *puVar6 = *puVar3;
        puVar6[1] = puVar3[1];
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar3 + 2);
        *(undefined8 *)((int)puVar6 + 0x14) = *(undefined8 *)((int)puVar3 + 0x14);
        *(undefined8 *)((int)puVar6 + 0x1c) = *(undefined8 *)((int)puVar3 + 0x1c);
        *(undefined4 *)((int)puVar6 + 0x24) = *(undefined4 *)((int)puVar3 + 0x24);
        puVar6[5] = puVar3[5];
        puVar6[6] = puVar3[6];
        *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(puVar3 + 7);
        *(undefined8 *)((int)puVar6 + 0x3c) = *(undefined8 *)((int)puVar3 + 0x3c);
        *(undefined8 *)((int)puVar6 + 0x44) = *(undefined8 *)((int)puVar3 + 0x44);
        *(undefined4 *)((int)puVar6 + 0x4c) = *(undefined4 *)((int)puVar3 + 0x4c);
        puVar6[10] = puVar3[10];
        puVar6[0xb] = puVar3[0xb];
        *(undefined4 *)(puVar6 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
        *(undefined8 *)((int)puVar6 + 100) = *(undefined8 *)((int)puVar3 + 100);
        *(undefined8 *)((int)puVar6 + 0x6c) = *(undefined8 *)((int)puVar3 + 0x6c);
        *(undefined4 *)((int)puVar6 + 0x74) = *(undefined4 *)((int)puVar3 + 0x74);
        puVar6[0xf] = puVar3[0xf];
        puVar6[0x10] = puVar3[0x10];
        *(undefined4 *)(puVar6 + 0x11) = *(undefined4 *)(puVar3 + 0x11);
        *(undefined8 *)((int)puVar6 + 0x8c) = *(undefined8 *)((int)puVar3 + 0x8c);
        *(undefined8 *)((int)puVar6 + 0x94) = *(undefined8 *)((int)puVar3 + 0x94);
        puVar2 = (undefined4 *)((int)puVar3 + 0x9c);
        puVar3 = puVar3 + 0x14;
        *(undefined4 *)((int)puVar6 + 0x9c) = *puVar2;
        puVar6 = puVar6 + 0x14;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar9 = (uint)((int)puVar8 + (0x13 - (int)puVar3)) / 0x14;
    if (puVar3 < puVar8) {
      do {
        *puVar6 = *puVar3;
        puVar6[1] = puVar3[1];
        puVar8 = puVar3 + 2;
        puVar3 = (undefined8 *)((int)puVar3 + 0x14);
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)puVar8;
        puVar6 = (undefined8 *)((int)puVar6 + 0x14);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  uVar12 = *param_3;
  uVar11 = param_3[1];
  uVar1 = *(undefined4 *)(param_3 + 2);
  if ((param_2 & 0xffffffff) != 0) {
    uVar10 = (param_2 << 0x20) >> 0x23;
    if (uVar10 != 0) {
      do {
        *puVar6 = uVar12;
        puVar6[1] = uVar11;
        *(undefined4 *)(puVar6 + 2) = uVar1;
        *(undefined8 *)((int)puVar6 + 0x14) = uVar12;
        *(undefined8 *)((int)puVar6 + 0x1c) = uVar11;
        *(undefined4 *)((int)puVar6 + 0x24) = uVar1;
        puVar6[5] = uVar12;
        puVar6[6] = uVar11;
        *(undefined4 *)(puVar6 + 7) = uVar1;
        *(undefined8 *)((int)puVar6 + 0x3c) = uVar12;
        *(undefined8 *)((int)puVar6 + 0x44) = uVar11;
        *(undefined4 *)((int)puVar6 + 0x4c) = uVar1;
        puVar6[10] = uVar12;
        puVar6[0xb] = uVar11;
        *(undefined4 *)(puVar6 + 0xc) = uVar1;
        *(undefined8 *)((int)puVar6 + 100) = uVar12;
        *(undefined8 *)((int)puVar6 + 0x6c) = uVar11;
        *(undefined4 *)((int)puVar6 + 0x74) = uVar1;
        puVar6[0xf] = uVar12;
        puVar6[0x10] = uVar11;
        *(undefined4 *)(puVar6 + 0x11) = uVar1;
        *(undefined8 *)((int)puVar6 + 0x8c) = uVar12;
        *(undefined8 *)((int)puVar6 + 0x94) = uVar11;
        *(undefined4 *)((int)puVar6 + 0x9c) = uVar1;
        puVar6 = puVar6 + 0x14;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_00838d34;
    }
    do {
      *puVar6 = uVar12;
      puVar6[1] = uVar11;
      *(undefined4 *)(puVar6 + 2) = uVar1;
      puVar6 = (undefined8 *)((int)puVar6 + 0x14);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00838d34:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = puVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar7;
  return;
}


