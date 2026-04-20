/*
 * Program: BF1942_r.exe
 * Function: FUN_0089eddc
 * Entry: 0089eddc
 * Naming: address-based
 */


void FUN_0089eddc(void)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_8 [4];
  
  if (*(char *)(in_ECX + 4) != '\0') {
    puVar1 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0xc);
    }
    if (puVar1 != *(undefined4 **)(in_ECX + 0xc)) {
      do {
        fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
        if (fVar2 - (float10)(float)puVar1[10] <= (float10)(float)puVar1[9]) {
          puVar1 = (undefined4 *)*puVar1;
        }
        else {
          puVar1 = (undefined4 *)FUN_0089e2e7(local_8,puVar1);
          puVar1 = (undefined4 *)*puVar1;
        }
      } while (puVar1 != *(undefined4 **)(in_ECX + 0xc));
    }
    puVar1 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x18);
    }
    if (puVar1 != *(undefined4 **)(in_ECX + 0x18)) {
      do {
        if (((float)puVar1[6] == 0.0) ||
           (fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))(),
           fVar2 - (float10)(float)puVar1[8] <= (float10)(float)puVar1[6])) {
          puVar1 = (undefined4 *)*puVar1;
        }
        else {
          puVar1 = (undefined4 *)FUN_0089ed43(local_8,puVar1);
          puVar1 = (undefined4 *)*puVar1;
        }
      } while (puVar1 != *(undefined4 **)(in_ECX + 0x18));
    }
    puVar1 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x24) != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x24);
    }
    if (puVar1 != *(undefined4 **)(in_ECX + 0x24)) {
      do {
        fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
        if (fVar2 - (float10)(float)puVar1[8] <= (float10)(float)puVar1[7]) {
          puVar1 = (undefined4 *)*puVar1;
        }
        else {
          puVar1 = (undefined4 *)FUN_0089e324(local_8,puVar1);
          puVar1 = (undefined4 *)*puVar1;
        }
      } while (puVar1 != *(undefined4 **)(in_ECX + 0x24));
    }
    puVar1 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x30) != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x30);
    }
    if (puVar1 != *(undefined4 **)(in_ECX + 0x30)) {
      do {
        fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
        if (fVar2 - (float10)(float)puVar1[0xe] <= (float10)(float)puVar1[0xd]) {
          puVar1 = (undefined4 *)*puVar1;
        }
        else {
          puVar1 = (undefined4 *)FUN_0089ea36(local_8,puVar1);
          puVar1 = (undefined4 *)*puVar1;
        }
      } while (puVar1 != *(undefined4 **)(in_ECX + 0x30));
    }
  }
  return;
}


