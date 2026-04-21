// Function: FUN_006ccf50
// Address: 006ccf50


undefined4 __fastcall FUN_006ccf50(int param_1)

{
  int iVar1;
  
  FUN_006a5210();
  *(undefined1 *)(param_1 + 0x81) = 0;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2c) =
         *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2d);
    *(undefined1 *)(DAT_00a6aa20 + 9) = *(undefined1 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2e);
    FUN_006d24a0(0);
  }
  iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xa9) == '\0')) {
    FUN_004679e0();
  }
  *(undefined4 *)(DAT_00971eac + 0x208) = 5;
  *(undefined1 *)(param_1 + 0x82) = 0;
  return 1;
}


