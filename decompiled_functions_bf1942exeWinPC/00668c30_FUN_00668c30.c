// Function: FUN_00668c30
// Address: 00668c30


void __thiscall FUN_00668c30(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = (undefined1 *)(param_1 + 0xbc);
  bVar1 = *(byte *)(param_2 + 0x10);
  *(byte *)(param_1 + 0xcc) = bVar1;
  if (0x10 < bVar1) {
    *(undefined1 *)(param_1 + 0xcc) = 0x10;
  }
  iVar3 = 0;
  if (*(char *)(param_1 + 0xcc) != '\0') {
    param_2 = param_2 - (int)puVar2;
    do {
      *puVar2 = puVar2[param_2];
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0xcc));
  }
  return;
}


