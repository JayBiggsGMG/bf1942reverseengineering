/*
 * Program: BF1942_r.exe
 * Function: FUN_00578fe1
 * Entry: 00578fe1
 * Naming: address-based
 */


void FUN_00578fe1(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint in_ECX;
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = in_ECX;
  iVar1 = thunk_FUN_0049cdff();
  if (iVar1 != 0) {
    if (*(int *)(in_ECX + 0x16c) != 0) {
      local_8 = 0;
      iVar1 = thunk_FUN_0049cdff();
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)0x0;
          if (*(undefined4 **)(in_ECX + 0x168) != (undefined4 *)0x0) {
            piVar2 = (int *)**(undefined4 **)(in_ECX + 0x168);
          }
          if (piVar2 != *(int **)(in_ECX + 0x168)) {
            iVar1 = local_8 * 4;
            do {
              if (piVar2[3] == *(int *)(iVar1 + *(int *)(in_ECX + 0x174))) {
                piVar2 = (int *)FUN_00576073(local_c,piVar2);
              }
              piVar2 = (int *)*piVar2;
            } while (piVar2 != (int *)*(int *)(in_ECX + 0x168));
          }
          local_8 = local_8 + 1;
          uVar3 = thunk_FUN_0049cdff();
        } while (local_8 < uVar3);
      }
    }
    thunk_FUN_0042dbc5(0,0);
  }
  return;
}


