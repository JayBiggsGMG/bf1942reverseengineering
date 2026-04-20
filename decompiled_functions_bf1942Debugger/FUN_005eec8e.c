/*
 * Program: BF1942_r.exe
 * Function: FUN_005eec8e
 * Entry: 005eec8e
 * Naming: address-based
 */


void FUN_005eec8e(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0xc);
  }
  if (puVar1 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      if (*(uint *)(in_ECX + 0x10) <= DAT_00bfdba0) {
        return;
      }
      if ((char)((int *)puVar1[2])[0x4a] == '\0') {
        puVar1 = (undefined4 *)*puVar1;
      }
      else {
        (**(code **)(*(int *)puVar1[2] + 0x14))();
        puVar1 = (undefined4 *)FUN_005eeb0c(auStack_4,puVar1);
        puVar1 = (undefined4 *)*puVar1;
      }
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xc));
  }
  return;
}


