// Function: FUN_00581d90
// Address: 00581d90


void FUN_00581d90(void)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  
  do {
    DVar1 = timeGetTime();
    uVar2 = DVar1 - DAT_009a2290;
  } while (uVar2 < 500);
  lVar3 = FUN_00581cb0();
  __aulldiv(lVar3 - CONCAT44(DAT_009a229c,DAT_009a2298),uVar2 * 1000,0);
  FUN_00581ce0();
  return;
}


