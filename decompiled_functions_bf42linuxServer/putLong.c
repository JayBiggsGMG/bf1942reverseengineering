// Original: putLong
// Cleaned: putLong
// Address: 0x080FDD00


void putLong(FILE *param_1,uint param_2)

{
  uint __c;
  int iVar1;
  
  iVar1 = 3;
  do {
    __c = param_2 & 0xff;
    param_2 = param_2 >> 8;
    fputc(__c,param_1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

