// Original: ghiProcessConnection
// Cleaned: ghiProcessConnection
// Address: 0x080F8390


int ghiProcessConnection(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xec) = 1;
    if (iVar1 == 0) {
      ghiDoHostLookup(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 1) {
      ghiDoConnecting(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 2) {
      ghiDoSendingRequest(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 3) {
      ghiDoPosting(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 4) {
      ghiDoWaiting(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 5) {
      ghiDoReceivingStatus(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 6) {
      ghiDoReceivingHeaders(param_1);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (iVar1 == 7) {
      ghiDoReceivingFile(param_1);
    }
    if (*(int *)(param_1 + 200) != 0) {
      ghiRedirectConnection(param_1);
    }
    iVar1 = *(int *)(param_1 + 0xbc);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    else {
      ghiHandleStatus(param_1);
      if (*(FILE **)(param_1 + 0x28) != (FILE *)0x0) {
        fclose(*(FILE **)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      ghiCallCompletedCallback(param_1);
      ghiFreeConnection(param_1);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

