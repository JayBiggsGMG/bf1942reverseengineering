// Function: FUN_00735b80
// Address: 00735b80


void __fastcall FUN_00735b80(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar1;
  *(undefined4 *)(&DAT_00a78660 + uVar1 * 4) = param_1;
  *(undefined4 *)(&DAT_00a78640 + uVar1 * 4) = 0;
  return;
}


