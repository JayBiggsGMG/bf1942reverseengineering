/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0b58
 * Entry: 006c0b58
 * Naming: address-based
 */


uint FUN_006c0b58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,char param_6)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_8 [4];
  
  puVar1 = (uint *)FUN_006bfdde(local_8,&param_2);
  uVar4 = *puVar1;
  if (uVar4 == *(uint *)(in_ECX + 0x2c)) {
    if (param_6 == '\0') {
      puVar2 = (undefined4 *)thunk_FUN_00494e6c(0xb8);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
        uVar4 = 0;
      }
      else {
        FUN_006be90c();
        uVar4 = FUN_006be90c();
      }
      if (puVar2 != (undefined4 *)0x0) {
        piVar3 = (int *)FUN_006c0a89(&param_2);
        *piVar3 = (int)puVar2;
        goto LAB_006c0bb9;
      }
    }
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    puVar2 = *(undefined4 **)(uVar4 + 0x10);
LAB_006c0bb9:
    uVar4 = 1;
    if (param_6 == '\0') {
      *puVar2 = param_3;
      puVar2[3] = param_4;
      puVar2[2] = param_1;
      puVar2[1] = 1;
      *(undefined1 *)(puVar2 + 0x14) = param_5;
    }
    else {
      puVar2[0x16] = param_3;
      puVar2[0x19] = param_4;
      puVar2[0x18] = param_1;
      puVar2[0x17] = 1;
      *(undefined1 *)(puVar2 + 0x2a) = param_5;
    }
  }
  return uVar4;
}


