// Function: FUN_00481ce0
// Address: 00481ce0


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __fastcall FUN_00481ce0(int param_1)

{
  int iVar1;
  undefined4 local_2004 [2048];
  undefined4 uStack_4;
  
  uStack_4 = 0x481cea;
  if (*(int *)(param_1 + 0xbc) == 0) {
    while( true ) {
      local_2004[0] = 0x2000;
      iVar1 = FUN_00481f20(local_2004);
      if (iVar1 == 3) {
        return;
      }
      if (iVar1 == 1) {
        return;
      }
      if (iVar1 == 2) break;
      iVar1 = FUN_00481830(param_1,local_2004[0]);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xbc) != 0) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
  }
  return;
}


