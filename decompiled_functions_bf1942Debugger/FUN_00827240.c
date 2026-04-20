/*
 * Program: BF1942_r.exe
 * Function: FUN_00827240
 * Entry: 00827240
 * Naming: address-based
 */


void FUN_00827240(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x1d8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    for (iVar4 = 0x75; puVar1 = puVar1 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
    }
  }
  uVar2 = FUN_00825058();
  local_c = param_1;
  local_8 = uVar2;
  piVar3 = (int *)FUN_00826551(local_14,&local_c);
  if ((char)piVar3[1] == '\0') {
    **(undefined4 **)(*piVar3 + 0x10) = *(undefined4 *)(in_ECX + 8);
    thunk_FUN_00494f3a(uVar2);
  }
  return;
}


