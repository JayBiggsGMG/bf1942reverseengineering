// Function: FUN_00488de0
// Address: 00488de0


void __thiscall FUN_00488de0(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  puVar2 = (undefined4 *)puVar4[1];
  puVar5 = puVar4;
  if (*(char *)((int)puVar2 + 0x15) == '\0') {
    puVar3 = puVar2;
    do {
      if (*param_3 < *(byte *)(puVar3 + 3)) {
        puVar1 = (undefined4 *)*puVar3;
        puVar5 = puVar3;
      }
      else {
        puVar1 = (undefined4 *)puVar3[2];
      }
      puVar3 = puVar1;
    } while (*(char *)((int)puVar1 + 0x15) == '\0');
  }
  if (*(char *)((int)puVar2 + 0x15) == '\0') {
    do {
      if (*(byte *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar5;
  *param_2 = (int)puVar4;
  return;
}


