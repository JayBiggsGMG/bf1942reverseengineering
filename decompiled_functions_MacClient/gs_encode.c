/*
 * Program: Battlefield 1942
 * Function: _gs_encode
 * Entry: 0026c008
 * Naming: semantic
 */


void _gs_encode(byte *param_1,int param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char local_30 [48];
  
  iVar7 = 0;
  while (iVar7 < param_2) {
    if (iVar7 < param_2) {
      uVar3 = (ulonglong)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      uVar3 = 0;
    }
    if (iVar7 + 1 < param_2) {
      uVar2 = (ulonglong)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      uVar2 = 0;
    }
    if (iVar7 + 2 < param_2) {
      uVar1 = (ulonglong)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      uVar1 = 0;
    }
    local_30[0] = (char)((int)uVar3 >> 2);
    local_30[3] = (byte)uVar1 & 0x3f;
    local_30[1] = ((byte)(uVar3 << 4) & 0x30) + (char)((uVar2 << 0x20) >> 0x24);
    local_30[2] = ((byte)(uVar2 << 2) & 0x3c) + (char)((uVar1 << 0x20) >> 0x26);
    pcVar5 = local_30;
    iVar6 = 0;
    iVar7 = iVar7 + 3;
    do {
      uVar4 = FUN_0026bfa4(*pcVar5);
      iVar6 = iVar6 + 1;
      *param_3 = uVar4;
      param_3 = param_3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar6 < 4);
  }
  *param_3 = 0;
  return;
}


