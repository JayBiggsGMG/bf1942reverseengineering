/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0f98
 * Entry: 006c0f98
 * Naming: address-based
 */


undefined4
FUN_006c0f98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006bfdde(local_8,&param_1);
  if (*piVar1 == *(int *)(in_ECX + 0x2c)) {
    if (param_5 == '\0') {
      puVar2 = (undefined4 *)thunk_FUN_00494e6c(0xb8);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_006be90c();
        FUN_006be90c();
      }
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = (int *)FUN_006c0a89(&param_1);
        *piVar1 = (int)puVar2;
        goto LAB_006c0ff9;
      }
    }
    uVar3 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(*piVar1 + 0x10);
LAB_006c0ff9:
    if (param_5 == '\0') {
      *(undefined1 *)(puVar2 + 0x14) = 0;
      *puVar2 = param_2;
      puVar2[6] = param_3;
      puVar2[1] = 3;
      puVar2[7] = param_4;
    }
    else {
      *(undefined1 *)(puVar2 + 0x2a) = 0;
      puVar2[0x16] = param_2;
      puVar2[0x1c] = param_3;
      puVar2[0x17] = 3;
      puVar2[0x1d] = param_4;
    }
    uVar3 = 1;
  }
  return uVar3;
}


