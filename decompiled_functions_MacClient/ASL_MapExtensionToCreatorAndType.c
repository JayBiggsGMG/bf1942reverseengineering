/*
 * Program: Battlefield 1942
 * Function: ASL::MapExtensionToCreatorAndType
 * Entry: 00006684
 * Naming: semantic
 */


/* ASL::MapExtensionToCreatorAndType(char const*, unsigned long*, unsigned long*) */

void ASL::MapExtensionToCreatorAndType(char *param_1,ulong *param_2,ulong *param_3)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  
  puVar1 = DAT_0097cee8;
  while( true ) {
    if (puVar1 == &DAT_0097cee4) {
      *param_2 = 0;
      *param_3 = 0;
      return;
    }
    if (((ulonglong)(byte)puVar1[8] << 0x20) >> 0x27 == 0) {
      pcVar2 = puVar1 + 9;
    }
    else {
      pcVar2 = *(char **)(puVar1 + 0x10);
    }
    iVar3 = _strcasecmp(pcVar2,param_1);
    if (iVar3 == 0) break;
    puVar1 = *(undefined **)(puVar1 + 4);
  }
  *param_2 = *(ulong *)(puVar1 + 0x14);
  *param_3 = *(ulong *)(puVar1 + 0x18);
  return;
}


