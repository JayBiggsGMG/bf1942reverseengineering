// Original: ghiDeliverIncomingFileData
// Cleaned: ghiDeliverIncomingFileData
// Address: 0x080FA3F0


undefined4 __regparm3
ghiDeliverIncomingFileData
          (undefined4 param_1,size_t param_2,void *param_3,int param_4,void *param_5,size_t param_6)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *(int *)(param_4 + 0xc0) + param_6;
  *(int *)(param_4 + 0xc0) = iVar1;
  if ((iVar1 == *(int *)(param_4 + 0xc4)) || (*(int *)(param_4 + 0xf0) != 0)) {
    *(undefined4 *)(param_4 + 0xbc) = 1;
  }
  sVar2 = *(size_t *)(param_4 + 8);
  if (sVar2 == 0) {
    sVar2 = ghiAppendDataToBuffer(param_4 + 0x88,param_5,param_6,0);
    if (sVar2 == 0) {
      return 0;
    }
    param_3 = *(void **)(param_4 + 0x8c);
    param_2 = *(size_t *)(param_4 + 0x94);
  }
  else {
    if (sVar2 == 1) {
      sVar2 = fwrite(param_5,1,param_6,*(FILE **)(param_4 + 0x28));
      if (sVar2 != param_6) {
        *(undefined4 *)(param_4 + 0xbc) = 1;
        *(undefined4 *)(param_4 + 0x30) = 0xd;
        return 0;
      }
    }
    else if (sVar2 != 2) goto LAB_080fa43d;
    param_3 = param_5;
    param_2 = param_6;
  }
LAB_080fa43d:
  ghiCallProgressCallback(param_4,param_3,param_2,sVar2);
  return 1;
}

