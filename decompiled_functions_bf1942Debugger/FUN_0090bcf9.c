/*
 * Program: BF1942_r.exe
 * Function: FUN_0090bcf9
 * Entry: 0090bcf9
 * Naming: address-based
 */


undefined4 FUN_0090bcf9(undefined4 param_1,int param_2)

{
  int iVar1;
  uint in_ECX;
  int iVar2;
  undefined **local_c;
  uint local_8;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == param_2)) {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_2 + 4);
      }
      *(int *)(iVar1 + 0xc) = iVar2;
    }
    if (*(int *)(param_2 + 8) != 0) {
      if (param_2 == *(int *)(in_ECX + 4)) {
        *(int *)(in_ECX + 4) = *(int *)(param_2 + 8);
      }
      *(undefined4 *)(*(int *)(param_2 + 8) + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 8) = 0;
    }
    if (*(int *)(param_2 + 4) != 0) {
      if (param_2 == *(int *)(in_ECX + 4)) {
        *(int *)(in_ECX + 4) = *(int *)(param_2 + 4);
      }
      *(undefined4 *)(*(int *)(param_2 + 4) + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 4) = 0;
    }
    if (param_2 == *(int *)(in_ECX + 4)) {
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    local_8 = in_ECX & 0xffffff00;
    local_c = &PTR_LAB_00bbcfb0;
    FUN_0090b58f(&local_c,&param_2);
  }
  return 1;
}


