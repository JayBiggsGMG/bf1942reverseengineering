/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0eea
 * Entry: 006c0eea
 * Naming: address-based
 */


undefined4
FUN_006c0eea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
        goto LAB_006c0f4b;
      }
    }
    uVar3 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(*piVar1 + 0x10);
LAB_006c0f4b:
    if (param_5 == '\0') {
      *(undefined1 *)(puVar2 + 0x14) = 0;
      *puVar2 = param_2;
      puVar2[4] = param_3;
      puVar2[1] = 2;
      puVar2[5] = param_4;
    }
    else {
      *(undefined1 *)(puVar2 + 0x2a) = 0;
      puVar2[0x16] = param_2;
      puVar2[0x1a] = param_3;
      puVar2[0x17] = 2;
      puVar2[0x1b] = param_4;
    }
    uVar3 = 1;
  }
  return uVar3;
}


