/*
 * Program: Battlefield 1942
 * Function: ___num2dec
 * Entry: 00792890
 * Naming: semantic
 */


void ___num2dec(int param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = *(short *)(param_1 + 2);
  FUN_0079264c(param_4);
  if (*(byte *)(param_4 + 5) < 10) {
    if (0x24 < sVar3) {
      sVar3 = 0x24;
    }
    FUN_00791864(param_4,sVar3);
    while ((short)(ushort)*(byte *)(param_4 + 4) < sVar3) {
      bVar1 = *(byte *)(param_4 + 4);
      *(undefined1 *)(param_4 + (uint)bVar1 + 5) = 0;
      *(byte *)(param_4 + 4) = bVar1 + 1;
    }
    *(ushort *)(param_4 + 2) = *(short *)(param_4 + 2) - (*(byte *)(param_4 + 4) - 1);
    for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_4 + 4); iVar2 = iVar2 + 1) {
      *(char *)(param_4 + iVar2 + 5) = *(char *)(param_4 + iVar2 + 5) + '0';
    }
  }
  return;
}


