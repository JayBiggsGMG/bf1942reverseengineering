/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>::append_realloc
 * Entry: 0084b42c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> >::append_realloc(unsigned long,
   dice::ref2::io::NetworkManager::OBJECTINFO const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
     ::append_realloc(__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  
  uVar9 = (ulong)param_2;
  iVar6 = grow_by(param_1,uVar9);
  puVar7 = operator_new(iVar6 << 3);
  if (puVar7 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar5 = *(undefined4 **)param_1;
  puVar10 = puVar5 + *(int *)(param_1 + 4) * 2;
  puVar8 = puVar7;
  if (puVar5 < puVar10) {
    uVar4 = (int)puVar10 + (7 - (int)puVar5);
    if (((8 < (int)(((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (uVar4 & 7) != 0))) &&
        (puVar5 <= puVar10)) &&
       (uVar11 = ((ulonglong)(uint)((int)puVar10 + (-1 - (int)puVar5)) << 0x20) >> 0x26,
       puVar5 < puVar10 + -0x10)) {
      do {
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        puVar8[2] = puVar5[2];
        puVar8[3] = puVar5[3];
        puVar8[4] = puVar5[4];
        puVar8[5] = puVar5[5];
        puVar8[6] = puVar5[6];
        puVar8[7] = puVar5[7];
        puVar8[8] = puVar5[8];
        puVar8[9] = puVar5[9];
        puVar8[10] = puVar5[10];
        puVar8[0xb] = puVar5[0xb];
        puVar8[0xc] = puVar5[0xc];
        puVar8[0xd] = puVar5[0xd];
        puVar8[0xe] = puVar5[0xe];
        puVar3 = puVar5 + 0xf;
        puVar5 = puVar5 + 0x10;
        puVar8[0xf] = *puVar3;
        puVar8 = puVar8 + 0x10;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = ((ulonglong)(uint)((int)puVar10 + (7 - (int)puVar5)) << 0x20) >> 0x23;
    if (puVar5 < puVar10) {
      do {
        *puVar8 = *puVar5;
        puVar10 = puVar5 + 1;
        puVar5 = puVar5 + 2;
        puVar8[1] = *puVar10;
        puVar8 = puVar8 + 2;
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
        *puVar8 = uVar1;
        puVar8[1] = uVar2;
        puVar8[2] = uVar1;
        puVar8[3] = uVar2;
        puVar8[4] = uVar1;
        puVar8[5] = uVar2;
        puVar8[6] = uVar1;
        puVar8[7] = uVar2;
        puVar8[8] = uVar1;
        puVar8[9] = uVar2;
        puVar8[10] = uVar1;
        puVar8[0xb] = uVar2;
        puVar8[0xc] = uVar1;
        puVar8[0xd] = uVar2;
        puVar8[0xe] = uVar1;
        puVar8[0xf] = uVar2;
        puVar8 = puVar8 + 0x10;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_0084b61c;
    }
    do {
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
      puVar8 = puVar8 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0084b61c:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar7;
  *(int *)(param_1 + 8) = iVar6;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar9;
  return;
}


