// Original: ghiPostGetContentLength
// Cleaned: ghiPostGetContentLength
// Address: 0x080F9590


undefined4 ghiPostGetContentLength(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xfc) + 0xc) != 0) {
    uVar1 = ghiPostGetHasFilesContentLength();
    return uVar1;
  }
  uVar1 = ghiPostGetNoFilesContentLength();
  return uVar1;
}

