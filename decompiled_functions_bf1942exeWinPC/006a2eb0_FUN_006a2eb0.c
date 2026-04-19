// Function: FUN_006a2eb0
// Address: 006a2eb0


void __fastcall FUN_006a2eb0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00412350();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
  return;
}


