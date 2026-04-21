/*
 * Program: Battlefield 1942
 * Function: BF1942::FormatRegCodeForDisplay
 * Entry: 0002ded4
 * Naming: semantic
 */


/* BF1942::FormatRegCodeForDisplay(char const*, char*) */

void BF1942::FormatRegCodeForDisplay(char *param_1,char *param_2)

{
  char cVar1;
  ulonglong uVar2;
  uint *puVar3;
  int iVar4;
  size_t local_20 [8];
  
  local_20[0] = _strlen(param_1);
  puVar3 = &DAT_008f2ce0;
  if (local_20[0] < DAT_008f2ce0) {
    puVar3 = local_20;
  }
  iVar4 = 0;
  for (uVar2 = (ulonglong)*puVar3; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (((iVar4 == 4) || (iVar4 == 0xb)) || (iVar4 == 0x12)) {
      *param_2 = '-';
      param_2 = param_2 + 1;
    }
    cVar1 = *param_1;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
    *param_2 = cVar1;
    param_2 = param_2 + 1;
  }
  return;
}


