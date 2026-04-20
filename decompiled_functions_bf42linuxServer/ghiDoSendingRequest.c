// Original: ghiDoSendingRequest
// Cleaned: ghiDoSendingRequest
// Address: 0x080FA050


void __regparm2 ghiDoSendingRequest(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  char local_2c [28];
  
  if (*(int *)(param_3 + 0x54) == 0) {
    if (*(int *)(param_3 + 0xfc) == 0) {
      if (*(int *)(param_3 + 8) == 3) {
        pcVar1 = "HEAD ";
      }
      else {
        pcVar1 = "GET ";
      }
    }
    else {
      pcVar1 = "POST ";
    }
    iVar2 = param_3 + 0x48;
    ghiAppendDataToBuffer(iVar2,pcVar1,0,param_2);
    ghiAppendDataToBuffer(iVar2,*(undefined4 *)(param_3 + 0x20),0);
    ghiAppendDataToBuffer(iVar2," HTTP/1.1\r\n",0);
    ghiAppendHeaderToBuffer(iVar2,&DAT_0866fa00,*(undefined4 *)(param_3 + 0x14));
    ghiAppendHeaderToBuffer(iVar2,"User-Agent","GameSpyHTTP/1.0");
    uVar4 = extraout_EDX;
    if (*(int *)(param_3 + 0xfc) != 0) {
      sprintf(local_2c,"%d",*(undefined4 *)(param_3 + 0x10c),0);
      ghiAppendHeaderToBuffer(iVar2,"Content-Length",local_2c);
      uVar4 = ghiPostGetContentType(param_3);
      ghiAppendHeaderToBuffer(iVar2,"Content-Type",uVar4);
      uVar4 = extraout_EDX_00;
    }
    uVar3 = 0;
    if (*(int *)(param_3 + 0x24) != 0) {
      uVar3 = ghiAppendDataToBuffer(iVar2,*(int *)(param_3 + 0x24),0,uVar4);
    }
    param_1 = ghiAppendDataToBuffer(iVar2,&DAT_086817a2,2,uVar3);
  }
  iVar2 = ghiSendBuffer(param_3 + 0x48,param_3,param_1,param_1);
  if ((iVar2 != 0) && (*(int *)(param_3 + 0x54) <= *(int *)(param_3 + 0x58))) {
    ghiResetBuffer(param_3 + 0x48);
    *(uint *)(param_3 + 0xc) = (*(int *)(param_3 + 0xfc) == 0) + 3;
    ghiCallProgressCallback(param_3,0,0);
  }
  return;
}

