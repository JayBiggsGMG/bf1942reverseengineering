/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1176
 * Entry: 006c1176
 * Naming: address-based
 */


uint FUN_006c1176(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_8 [4];
  
  puVar1 = (uint *)FUN_006bfe8a(local_8,&param_2);
  uVar5 = *puVar1;
  if (uVar5 == *(uint *)(in_ECX + 0x38)) {
    if (param_5 == '\0') {
      iVar2 = thunk_FUN_00494e6c(0x68);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_006be947();
      }
      uVar5 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        piVar4 = (int *)FUN_006c0ac5(&param_2);
        *piVar4 = (int)puVar3;
        goto LAB_006c11cc;
      }
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    puVar3 = *(undefined4 **)(uVar5 + 0x10);
LAB_006c11cc:
    uVar5 = 1;
    if (param_5 == '\0') {
      *puVar3 = param_3;
      puVar3[5] = param_4;
      puVar3[4] = param_1;
      puVar3[1] = 1;
      puVar3[10] = 0;
    }
    else {
      puVar3[0xc] = param_3;
      puVar3[0x11] = param_4;
      puVar3[0x10] = param_1;
      puVar3[0xd] = 1;
      puVar3[0x16] = 0;
    }
  }
  return uVar5;
}


