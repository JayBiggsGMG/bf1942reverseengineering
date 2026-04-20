/*
 * Program: BF1942_r.exe
 * Function: FUN_008dd38d
 * Entry: 008dd38d
 * Naming: address-based
 */


void FUN_008dd38d(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  bool bVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  bVar3 = true;
  if (*(char *)((int)puVar2[1] + 0x1d) == '\0') {
    puVar1 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar1;
      bVar3 = *param_2 < (uint)puVar2[3];
      if (bVar3) {
        puVar1 = (undefined4 *)*puVar2;
      }
      else {
        puVar1 = (undefined4 *)puVar2[2];
      }
    } while (*(char *)((int)puVar1 + 0x1d) == '\0');
  }
  puVar2 = (undefined4 *)FUN_008dd1e3(&param_2,bVar3,puVar2,param_2);
  *param_1 = *puVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


