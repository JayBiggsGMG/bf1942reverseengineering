// Function: FUN_006ccff0
// Address: 006ccff0


undefined4 __fastcall FUN_006ccff0(int param_1)

{
  undefined4 uVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  
  uVar1 = FUN_006a5210();
  uVar2 = (undefined3)((uint)uVar1 >> 8);
  *(undefined1 *)(param_1 + 0x81) = 1;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2c) =
         *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2d);
    *(undefined1 *)(DAT_00a6aa20 + 9) = *(undefined1 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2e);
    FUN_006d24a0(0);
    uVar2 = extraout_var;
  }
  *(undefined4 *)(DAT_00971eac + 0x208) = 5;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  return CONCAT31(uVar2,1);
}


