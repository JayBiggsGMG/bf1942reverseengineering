// Function: FUN_007fc260
// Address: 007fc260


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_007fc260(int *param_1)

{
  char cVar1;
  
  if (*param_1 != 0) {
    cVar1 = FUN_007fe7b0();
    if (cVar1 != '\0') {
      return DAT_00a8fd98;
    }
  }
  _DAT_00a8fda0 = 0;
  DAT_00a8fd98 = 0;
  return 0;
}


