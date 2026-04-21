// Function: FUN_004742d0
// Address: 004742d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004742d0(undefined4 *param_1,undefined4 param_2)

{
  u_short uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_00957b20;
  }
  DAT_00957a90 = *param_1;
  param_1[0x3f] = FUN_004740a0;
  _DAT_00977d6c = 0;
  _DAT_00977d70 = 0;
  DAT_00977fb8 = 0xffff;
  _DAT_00977d74 = 0;
  _DAT_00977d68 = 2;
  uVar1 = htons(0x74d6);
  _DAT_00977d68 = CONCAT22(uVar1,_DAT_00977d68);
  _DAT_00977d6c = param_1[0x3c];
  FUN_004734c0(param_2);
  return;
}


