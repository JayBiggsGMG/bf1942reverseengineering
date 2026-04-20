/*
 * Program: BF1942_r.exe
 * Function: FUN_00616296
 * Entry: 00616296
 * Naming: address-based
 */


void FUN_00616296(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  bVar1 = true;
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      bVar1 = *param_2 < (int)puVar3[3];
      if (bVar1) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  puVar3 = (undefined4 *)FUN_006162ee(&param_2,bVar1,puVar3,param_2);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


