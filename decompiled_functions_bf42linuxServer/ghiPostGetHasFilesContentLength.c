// Original: ghiPostGetHasFilesContentLength
// Cleaned: ghiPostGetHasFilesContentLength
// Address: 0x080F9450


int ghiPostGetHasFilesContentLength(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar9 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xfc);
  if (boundaryLen_0 == 0) {
    boundaryLen_0 = 0x25;
    stringBaseLen_1 = 0x54;
    fileBaseLen_2 = 0x71;
    endLen_3 = 0x29;
  }
  iVar10 = 0;
  iVar3 = ArrayLength(*puVar1);
  iVar8 = iVar3;
  if (0 < iVar3) {
    do {
      iVar11 = iVar8;
      piVar4 = (int *)ArrayNth(*puVar1,iVar10,iVar8,iVar8);
      iVar2 = *piVar4;
      if (iVar2 == 0) {
        iVar9 = iVar9 + stringBaseLen_1;
        sVar5 = strlen((char *)piVar4[1]);
LAB_080f94f1:
        iVar8 = piVar4[3];
        iVar9 = iVar9 + sVar5 + iVar8;
      }
      else {
        if (iVar2 != 1) {
          if (iVar2 != 2) {
            return 0;
          }
          iVar9 = iVar9 + fileBaseLen_2;
          sVar5 = strlen((char *)piVar4[1]);
          sVar6 = strlen((char *)piVar4[4]);
          iVar9 = iVar9 + sVar5 + sVar6;
          sVar5 = strlen((char *)piVar4[5]);
          goto LAB_080f94f1;
        }
        iVar9 = iVar9 + fileBaseLen_2;
        sVar5 = strlen((char *)piVar4[1]);
        sVar6 = strlen((char *)piVar4[3]);
        sVar7 = strlen((char *)piVar4[4]);
        iVar8 = ArrayNth(*(undefined4 *)(param_1 + 0x100),iVar10,iVar8,iVar11);
        iVar9 = iVar9 + sVar5 + sVar6 + sVar7 + *(int *)(iVar8 + 0xc);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar3);
  }
  return iVar9 + endLen_3;
}

