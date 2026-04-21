// Function: FUN_004824d0
// Address: 004824d0


char __fastcall FUN_004824d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00474ca0();
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar3 = *(int *)(param_1 + 0x104);
    iVar1 = iVar3 - iVar2;
  }
  else {
    iVar3 = FUN_00482850();
    if (iVar3 == 0) {
      return '\0';
    }
    if (*(int *)(param_1 + 0x58) < *(int *)(param_1 + 0x54)) {
      return '\x02';
    }
    FUN_00482840();
    iVar3 = *(int *)(param_1 + 0x104);
    iVar1 = iVar3 - iVar2;
    if (iVar3 == iVar2) {
      return '\x01';
    }
  }
  if (SBORROW4(iVar3,iVar2) != iVar1 < 0) {
    do {
      FUN_00480990();
      iVar3 = FUN_00482370();
      if (iVar3 == 0) {
        return '\0';
      }
      if (iVar3 == 2) {
        return '\x02';
      }
      iVar3 = *(int *)(param_1 + 0x104) + 1;
      *(int *)(param_1 + 0x104) = iVar3;
    } while (iVar3 < iVar2);
  }
  if ((*(int *)(*(int *)(param_1 + 0xfc) + 0xc) != 0) && (iVar2 = FUN_00482050(0x2b), iVar2 == 0)) {
    return '\0';
  }
  return (*(int *)(param_1 + 0x54) != 0) + '\x01';
}


