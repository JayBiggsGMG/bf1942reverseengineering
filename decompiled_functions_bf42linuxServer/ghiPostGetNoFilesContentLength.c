// Original: ghiPostGetNoFilesContentLength
// Cleaned: ghiPostGetNoFilesContentLength
// Address: 0x080F93D0


int ghiPostGetNoFilesContentLength(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar6 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xfc);
  uVar8 = ArrayLength(*puVar1);
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        iVar7 = iVar3 + 1;
        iVar3 = ArrayNth(*puVar1,iVar3,uVar5,uVar5);
        sVar4 = strlen(*(char **)(iVar3 + 4));
        iVar6 = iVar6 + sVar4 + *(int *)(iVar3 + 0xc) + 1 + *(int *)(iVar3 + 0x14) * 2;
        uVar5 = extraout_EDX;
        iVar3 = iVar7;
      } while (iVar7 < iVar2);
    }
    iVar3 = iVar2 + -1 + iVar6;
  }
  return iVar3;
}

