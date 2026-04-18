// Function: FUN_007474a0
// Address: 007474a0


void __fastcall FUN_007474a0(int param_1)

{
  char cVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    if ((*(byte *)(param_1 + 0x98) & 2) != 0) {
      if (*(int *)(param_1 + 0x80) != 0) {
        iVar2 = param_1 + 0x50;
        FUN_00744510(iVar2);
        cVar1 = FUN_00742390(iVar2);
        if (cVar1 != '\0') {
          return;
        }
      }
      FUN_00747180(param_1 + 0x50);
    }
    break;
  case 2:
    *(undefined4 *)(param_1 + 0xc) = 1;
    return;
  }
  return;
}


