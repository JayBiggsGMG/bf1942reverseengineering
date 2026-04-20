/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0dd2
 * Entry: 006c0dd2
 * Naming: address-based
 */


undefined4
FUN_006c0dd2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6,char param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006bfdde(local_8,&param_1);
  if (*piVar1 == *(int *)(in_ECX + 0x2c)) {
    if (param_6 == '\0') {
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
        goto LAB_006c0e3d;
      }
    }
    uVar3 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(*piVar1 + 0x10);
LAB_006c0e3d:
    if (param_6 == '\0') {
      puVar2[1] = 5;
      *puVar2 = param_2;
      if (param_7 == '\0') {
        puVar2[10] = param_2;
        puVar2[0xb] = param_4;
        puVar2[0xc] = param_3;
        puVar2[0xd] = param_5;
      }
      else {
        puVar2[0xb] = param_2;
        puVar2[0xf] = param_3;
        puVar2[10] = param_4;
        puVar2[0xe] = param_5;
      }
      *(undefined1 *)(puVar2 + 0x14) = 0;
    }
    else {
      puVar2[0x17] = 5;
      puVar2[0x16] = param_2;
      if (param_7 == '\0') {
        puVar2[0x20] = param_2;
        puVar2[0x21] = param_4;
        puVar2[0x22] = param_3;
        puVar2[0x23] = param_5;
      }
      else {
        puVar2[0x21] = param_2;
        puVar2[0x25] = param_3;
        puVar2[0x20] = param_4;
        puVar2[0x24] = param_5;
      }
      *(undefined1 *)(puVar2 + 0x2a) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}


