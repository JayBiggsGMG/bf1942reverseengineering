// Function: FUN_006cd140
// Address: 006cd140


undefined4 __fastcall FUN_006cd140(int param_1)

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
  *(undefined4 *)(DAT_00971eac + 0x208) = 5;
  FUN_006a9de0(1);
  iVar1 = *(int *)(DAT_00a5f1a8 + 0x3c);
  *(undefined1 *)(iVar1 + 0x3d) = 1;
  *(undefined1 *)(param_1 + 0x82) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


