/*
 * Program: Battlefield 1942
 * Function: NumVersion2Str
 * Entry: 0000b2bc
 * Naming: semantic
 */


/* NumVersion2Str(NumVersion, char*) */

void NumVersion2Str(uint param_1,char *param_2)

{
  char *pcVar1;
  byte bStack00000018;
  byte bStack00000019;
  
  bStack00000018 = (byte)(param_1 >> 0x18);
  bStack00000019 = (byte)(param_1 >> 0x10);
  if ((param_1 & 0xf0000000) != 0) {
    *param_2 = (char)((int)(bStack00000018 & 0xf0) >> 4) + '0';
    param_2 = param_2 + 1;
  }
  *param_2 = (bStack00000018 & 0xf) + 0x30;
  param_2[1] = '.';
  param_2[2] = (char)(((ulonglong)bStack00000019 << 0x20) >> 0x24) + '0';
  pcVar1 = param_2 + 3;
  if ((param_1 & 0xf0000) != 0) {
    *pcVar1 = '.';
    param_2[4] = (bStack00000019 & 0xf) + 0x30;
    pcVar1 = param_2 + 5;
  }
  *pcVar1 = '\0';
  return;
}


