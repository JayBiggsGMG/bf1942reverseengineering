/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a077
 * Entry: 0088a077
 * Naming: address-based
 */


void FUN_0088a077(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *in_ECX = &PTR_FUN_00bad490;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar2 = 0;
      do {
        piVar1 = (int *)(*(int *)(in_ECX[3] + iVar3 * 4) + iVar2);
        if (*piVar1 != 0) {
          *piVar1 = 0;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 < 0xc);
      thunk_FUN_00494f9e(*(undefined4 *)(in_ECX[3] + iVar3 * 4));
      *(undefined4 *)(in_ECX[3] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[1]);
  }
  thunk_FUN_00494f9e(in_ECX[3]);
  in_ECX[3] = 0;
  thunk_FUN_00494f9e(in_ECX[2]);
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00bad488;
  return;
}


