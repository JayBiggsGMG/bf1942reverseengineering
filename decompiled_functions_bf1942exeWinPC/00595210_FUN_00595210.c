// Function: FUN_00595210
// Address: 00595210


undefined4 * __thiscall FUN_00595210(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar2[1] + 0x25) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      bVar4 = (uint)puVar2[3] < *param_2;
      if (puVar2[3] == *param_2) {
        bVar4 = (uint)puVar2[4] < param_2[1];
      }
      if (bVar4) {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  return puVar2;
}


