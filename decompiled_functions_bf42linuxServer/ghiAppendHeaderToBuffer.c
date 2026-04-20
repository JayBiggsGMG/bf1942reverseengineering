// Original: ghiAppendHeaderToBuffer
// Cleaned: ghiAppendHeaderToBuffer
// Address: 0x080F76C0


bool __regparm1
ghiAppendHeaderToBuffer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  bool bVar2;
  
  iVar1 = ghiAppendDataToBuffer(param_2,param_3,0,param_1,param_1);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = ghiAppendDataToBuffer(param_2,": ",2,iVar1,param_1);
    bVar2 = false;
    if (iVar1 != 0) {
      iVar1 = ghiAppendDataToBuffer(param_2,param_4,0,iVar1,param_1);
      bVar2 = false;
      if (iVar1 != 0) {
        iVar1 = ghiAppendDataToBuffer(param_2,&DAT_086817a2,2,extraout_ECX,param_1);
        bVar2 = iVar1 != 0;
      }
    }
  }
  return bVar2;
}

