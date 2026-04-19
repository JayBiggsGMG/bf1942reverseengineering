// Function: thunk_FUN_0045bb60
// Address: 007ecb50


void thunk_FUN_0045bb60(int param_1)

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return;
  }
  DVar2 = GetCurrentThreadId();
  if (((DVar2 == DAT_00973aac) && (DAT_009a4f48 != 0)) && (uVar3 = 0, DAT_009a4f48 != 0)) {
    do {
      cVar1 = FUN_00601570(param_1);
      if (cVar1 != '\0') {
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_009a4f48);
  }
  FUN_005964c0();
  return;
}


