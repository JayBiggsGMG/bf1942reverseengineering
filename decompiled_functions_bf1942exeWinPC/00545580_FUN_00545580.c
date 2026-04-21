// Function: FUN_00545580
// Address: 00545580


void __fastcall FUN_00545580(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar1 + 0x2f8);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(iVar1 + 0x2fc);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar1 + 0x2cc);
  *(undefined4 *)(param_1 + 0x18c) = 0;
  FUN_00545470();
  if (*(int *)(param_1 + 400) == 0) {
    *(undefined4 *)(param_1 + 0x198) = 1;
    *(undefined1 *)(param_1 + 0x194) = 1;
    FUN_00545300();
    return;
  }
  *(undefined4 *)(param_1 + 0x198) = 4;
  *(undefined1 *)(param_1 + 0x194) = 0;
  FUN_00545210();
  return;
}


