/*
 * Program: BF1942_r.exe
 * Function: FUN_0075f059
 * Entry: 0075f059
 * Naming: address-based
 */


void FUN_0075f059(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  
  iVar1 = param_1;
  if (*(CODBCFieldInfo **)(in_ECX + 0x10) != (CODBCFieldInfo *)0x0) {
    CODBCFieldInfo::_vector_deleting_destructor_(*(CODBCFieldInfo **)(in_ECX + 0x10),3);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x14));
  }
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  iVar3 = *(int *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(in_ECX + 0x18) = *(undefined1 *)(param_1 + 0x18);
  piVar2 = (int *)thunk_FUN_00494ed3(iVar3 * 0x10 + 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = iVar3;
    piVar2 = piVar2 + 1;
    _vector_constructor_iterator_(piVar2,0x10,iVar3,(_func_void_ptr_void_ptr *)&LAB_0075ed70);
  }
  *(int **)(in_ECX + 0x10) = piVar2;
  iVar3 = FUN_0075e708();
  uVar4 = thunk_FUN_00494ed3(iVar3 << 2);
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x14) = uVar4;
  if (*(int *)(param_1 + 8) != 0) {
    param_1 = 0;
    do {
      FUN_005bc030(*(int *)(iVar1 + 0x10) + param_1);
      param_1 = param_1 + 0x10;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar1 + 8));
  }
  uVar6 = 0;
  iVar3 = FUN_0075e708();
  if (iVar3 != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + uVar6 * 4) =
           *(undefined4 *)(*(int *)(iVar1 + 0x14) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      uVar5 = FUN_0075e708();
    } while (uVar6 < uVar5);
  }
  return;
}


