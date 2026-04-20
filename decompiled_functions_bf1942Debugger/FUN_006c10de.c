/*
 * Program: BF1942_r.exe
 * Function: FUN_006c10de
 * Entry: 006c10de
 * Naming: address-based
 */


undefined4
FUN_006c10de(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006bfe8a(local_8,&param_1);
  if (*piVar1 == *(int *)(in_ECX + 0x38)) {
    if (param_5 == '\0') {
      iVar2 = thunk_FUN_00494e6c(0x68);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_006be947();
      }
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = (int *)FUN_006c0ac5(&param_1);
        *piVar1 = (int)puVar3;
        goto LAB_006c1134;
      }
    }
    uVar4 = 0;
  }
  else {
    puVar3 = *(undefined4 **)(*piVar1 + 0x10);
LAB_006c1134:
    if (param_5 == '\0') {
      *puVar3 = param_2;
      puVar3[3] = param_3;
      puVar3[1] = 3;
      puVar3[10] = param_4;
    }
    else {
      puVar3[0xc] = param_2;
      puVar3[0xf] = param_3;
      puVar3[0xd] = 3;
      puVar3[0x16] = param_4;
    }
    uVar4 = 1;
  }
  return uVar4;
}


