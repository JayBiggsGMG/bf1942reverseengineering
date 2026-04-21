// Original: GOAGetUniqueID
// Cleaned: GOAGetUniqueID
// Address: 0x08113FF0


undefined4 * GOAGetUniqueID(void)

{
  FILE *__stream;
  size_t sVar1;
  FILE *pFVar2;
  FILE *in_ECX;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  pcVar7 = "r";
  pFVar2 = in_ECX;
  __stream = fopen("id.bin","r");
  if (__stream == (FILE *)0x0) {
LAB_08114036:
    puVar4 = &keyval_0;
    do {
      puVar3 = puVar4;
      puVar4 = puVar3 + 1;
      uVar5 = *puVar3 + 0xfefefeff & (*puVar3 ^ 0xffffffff);
      uVar6 = uVar5 & 0x80808080;
    } while (uVar6 == 0);
    if ((uVar5 & 0x8080) == 0) {
      uVar6 = uVar6 >> 0x10;
      puVar4 = (uint *)((int)puVar3 + 6);
    }
    if ((undefined *)((int)puVar4 + (-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6))) == &DAT_086c6353)
    goto LAB_081140b4;
  }
  else {
    in_ECX = (FILE *)0x13;
    pcVar7 = (char *)0x1;
    pFVar2 = __stream;
    sVar1 = fread(&keyval_0,1,0x13,__stream);
    *(undefined1 *)((int)&keyval_0 + sVar1) = 0;
    fclose(__stream);
    if (sVar1 == 0) goto LAB_08114036;
  }
  GenerateID(&keyval_0,pcVar7,in_ECX,pFVar2);
  pFVar2 = fopen("id.bin","w");
  if (pFVar2 == (FILE *)0x0) {
    keyval_0._0_1_ = 0;
  }
  else {
    fwrite(&keyval_0,1,0x13,pFVar2);
    fclose(pFVar2);
  }
LAB_081140b4:
  memmove(&DAT_086c6344,(void *)((int)&DAT_086c6344 + 1),4);
  memmove(&DAT_086c6348,&DAT_086c634a,4);
  memmove(&DAT_086c634c,&DAT_086c634f,4);
  DAT_086c6350 = 0;
  return &keyval_0;
}

