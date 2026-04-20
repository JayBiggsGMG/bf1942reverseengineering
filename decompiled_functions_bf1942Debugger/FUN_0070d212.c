/*
 * Program: BF1942_r.exe
 * Function: FUN_0070d212
 * Entry: 0070d212
 * Naming: address-based
 */


void FUN_0070d212(undefined4 param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  in_ECX[1] = &PTR_LAB_00b672cc;
  in_ECX[2] = &PTR_LAB_00b68fe8;
  *in_ECX = &PTR_LAB_00b83028;
  in_ECX[1] = &PTR_LAB_00b83018;
  in_ECX[2] = &PTR_LAB_00b82ff0;
  in_ECX[3] = 1;
  in_ECX[5] = 0;
  in_ECX[4] = param_1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0xffffffff;
  iVar3 = *(int *)(in_ECX[4] + 0x54);
  pvVar1 = (void *)thunk_FUN_00494ed3(iVar3 << 4);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar1,0x10,iVar3,(_func_void_ptr_void_ptr *)&LAB_006d492a);
  }
  uVar2 = 0;
  in_ECX[0xd] = pvVar1;
  if (*(int *)(in_ECX[4] + 0x54) != 0) {
    iVar3 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(in_ECX[4] + 0x50) + iVar3);
      puVar5 = (undefined4 *)(in_ECX[0xd] + iVar3);
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar5[2] = puVar4[2];
      puVar5[3] = puVar4[3];
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < *(uint *)(in_ECX[4] + 0x54));
  }
  return;
}


