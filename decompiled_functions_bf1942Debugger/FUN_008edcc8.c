/*
 * Program: BF1942_r.exe
 * Function: FUN_008edcc8
 * Entry: 008edcc8
 * Naming: address-based
 */


void FUN_008edcc8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined1 local_10 [4];
  int local_c;
  char local_5;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    local_5 = '\0';
    puVar2 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
    }
    if (puVar2 != *(undefined4 **)(in_ECX + 0x10)) {
      do {
        cVar1 = FUN_008ed9c4(puVar2 + 3,param_2);
        if (cVar1 == '\0') {
          local_c = puVar2[2];
          if (local_c != 0) {
            FUN_008ed917();
            thunk_FUN_00494f3a(local_c);
          }
          puVar2 = (undefined4 *)FUN_008ed578(local_10,puVar2);
          puVar2 = (undefined4 *)*puVar2;
        }
        else {
          puVar2 = (undefined4 *)*puVar2;
          local_5 = '\x01';
        }
      } while (puVar2 != *(undefined4 **)(in_ECX + 0x10));
      if ((local_5 != '\0') && (*(int *)(in_ECX + 8) != 0)) {
        FUN_008ec646(param_1);
      }
    }
  }
  return;
}


