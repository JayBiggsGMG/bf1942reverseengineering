// Function: FUN_006cce20
// Address: 006cce20


void __thiscall FUN_006cce20(int param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)(param_1 + 0x1c)) {
    if (param_2 == '\0') {
LAB_006cce5b:
      *(char *)(param_1 + 0x1c) = param_2;
      if (param_2 != '\0') {
        *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2d) =
             *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2c);
        *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2c) = 0;
        *(undefined1 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2e) =
             *(undefined1 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2d);
        *(undefined1 *)(DAT_00a6aa20 + 9) = 0;
        FUN_006a9b60(0,0);
        FUN_006a9c90(0,0);
        FUN_006d24a0();
        return;
      }
      *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2c) =
           *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0xc) + 0x2d);
      *(undefined1 *)(DAT_00a6aa20 + 9) = *(undefined1 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2e);
      FUN_006d24a0();
      return;
    }
    cVar1 = FUN_006a9800();
    if (cVar1 == '\0') {
      cVar1 = FUN_006a9830();
      if (cVar1 == '\0') goto LAB_006cce5b;
    }
  }
  return;
}


