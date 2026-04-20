/*
 * Program: BF1942_r.exe
 * Function: FUN_005d44d3
 * Entry: 005d44d3
 * Naming: address-based
 */


undefined4 FUN_005d44d3(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *in_ECX;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  in_ECX[0xf] = param_1;
  iVar3 = (**(code **)(*in_ECX + 8))(0x57f7b4d2);
  iVar9 = in_ECX[0xf];
  in_ECX[6] = iVar3;
  local_8 = iVar9;
  pvVar4 = (void *)(**(code **)(*DAT_00c3a7f0 + 0x10))(0x880);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar4,0x88,0x10,(_func_void_ptr_void_ptr *)&LAB_005d4437);
  }
  in_ECX[0x13] = (int)pvVar4;
  if (pvVar4 == (void *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = thunk_FUN_004274dd();
    thunk_FUN_004a0cb6(uVar5);
    iVar6 = thunk_FUN_004274dd();
    uVar5 = *(undefined4 *)(iVar6 + 0x38);
    iVar3 = in_ECX[0x13];
    uVar1 = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar6 + 0x34);
    *(undefined4 *)(iVar3 + 0x10) = uVar5;
    *(undefined4 *)(iVar3 + 8) = uVar1;
    piVar8 = *(int **)(in_ECX[0xf] + 0x60);
    if (piVar8 != (int *)0x0) {
      puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x38))();
      iVar9 = in_ECX[0x13];
      *(undefined4 *)(iVar9 + 0x14) = *puVar7;
      *(undefined4 *)(iVar9 + 0x18) = puVar7[1];
      *(undefined4 *)(iVar9 + 0x1c) = puVar7[2];
      puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x78))();
      iVar9 = in_ECX[0x13];
      *(undefined4 *)(iVar9 + 0x20) = *puVar7;
      *(undefined4 *)(iVar9 + 0x24) = puVar7[1];
      *(undefined4 *)(iVar9 + 0x28) = puVar7[2];
      puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x80))();
      iVar9 = in_ECX[0x13];
      *(undefined4 *)(iVar9 + 0x2c) = *puVar7;
      *(undefined4 *)(iVar9 + 0x30) = puVar7[1];
      *(undefined4 *)(iVar9 + 0x34) = puVar7[2];
      iVar9 = local_8;
    }
    *(undefined1 *)(in_ECX[0x13] + 0x38) = *(undefined1 *)(iVar9 + 0x5e8);
    *(undefined1 *)(in_ECX[0x13] + 0x39) = *(undefined1 *)(iVar9 + 0x5e9);
    *(undefined4 *)(in_ECX[0x13] + 0x6c) = *(undefined4 *)(iVar9 + 0x2b4);
    *(undefined4 *)(in_ECX[0x13] + 0x68) = *(undefined4 *)(iVar9 + 0x2b0);
    uVar5 = FUN_006afd99(local_14,local_10,local_c);
    *(undefined4 *)(in_ECX[0x13] + 0x70) = uVar5;
    uVar5 = FUN_006afd99(local_14,local_10,local_c);
    *(undefined4 *)(in_ECX[0x13] + 0x74) = uVar5;
    piVar8 = (int *)(**(code **)(*(int *)in_ECX[0xf] + 0x24))(0xc4a4,0xc4a4);
    if (piVar8 != (int *)0x0) {
      fVar11 = (float10)(**(code **)(*piVar8 + 0x1c))();
      FUN_0050c9af((float)fVar11);
      uVar5 = FUN_00921ea8();
      *(undefined4 *)(in_ECX[0x13] + 0x78) = uVar5;
    }
    *(undefined4 *)(in_ECX[0x13] + 0x7c) = *(undefined4 *)(iVar9 + 1000);
    uVar2 = FUN_0056ac94();
    *(undefined2 *)(in_ECX[0x13] + 0x82) = uVar2;
    *(bool *)(in_ECX[0x13] + 0x84) = *(int *)(iVar9 + 0x5b0) != 0;
    in_ECX[0x14] = -1;
    in_ECX[0x15] = -1;
    if (*(int *)(iVar9 + 0x140) == 0) {
      iVar9 = in_ECX[0x13];
      *(undefined1 *)(iVar9 + 0x85) = 0;
    }
    else {
      if (*(int **)(iVar9 + 0x13c) == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = **(int **)(iVar9 + 0x13c);
      }
      bVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x120) == 0;
      iVar9 = CONCAT31((int3)((uint)*(int *)(iVar9 + 8) >> 8),bVar10);
      *(bool *)(in_ECX[0x13] + 0x85) = bVar10;
    }
    uVar5 = CONCAT31((int3)((uint)iVar9 >> 8),1);
  }
  return uVar5;
}


