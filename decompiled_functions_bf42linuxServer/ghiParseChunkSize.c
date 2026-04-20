// Original: ghiParseChunkSize
// Cleaned: ghiParseChunkSize
// Address: 0x080FA4C0


uint ghiParseChunkSize(int param_1)

{
  int iVar1;
  uint local_8;
  
  iVar1 = sscanf((char *)(param_1 + 0xd4),"%x",&local_8);
  return (iVar1 == 1) - 1 | local_8;
}

