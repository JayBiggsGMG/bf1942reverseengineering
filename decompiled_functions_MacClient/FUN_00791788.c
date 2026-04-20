/*
 * Program: Battlefield 1942
 * Function: FUN_00791788
 * Entry: 00791788
 * Naming: address-based
 */


undefined8 FUN_00791788(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  bVar1 = *(byte *)(param_1 + param_2 + 5);
  if (5 < bVar1) {
    return 1;
  }
  if (bVar1 < 5) {
    return 0xffffffffffffffff;
  }
  pcVar4 = (char *)(param_1 + param_2 + 6);
  pcVar3 = (char *)(param_1 + (uint)*(byte *)(param_1 + 4) + 5);
  iVar2 = (int)pcVar3 - (int)pcVar4;
  if (pcVar4 < pcVar3) {
    do {
      if (*pcVar4 != '\0') {
        return 1;
      }
      pcVar4 = pcVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((*(byte *)(param_1 + param_2 + 4) & 1) == 0) {
    return 0xffffffffffffffff;
  }
  return 1;
}


