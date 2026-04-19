// Function: FUN_0047f860
// Address: 0047f860


int __fastcall FUN_0047f860(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x6c)) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 4);
    do {
      if (*piVar2 == unaff_ESI) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 7;
    } while (iVar1 < *(int *)(param_1 + 0x6c));
  }
  return -1;
}


