// Function: FUN_00657590
// Address: 00657590


void __thiscall FUN_00657590(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_00a5c434 == 0) {
    *(undefined4 **)(param_1 + 0x310) = param_2;
    *(undefined4 *)(param_1 + 0x314) = param_2[2];
    FUN_00657200(*param_2,0,0,0,DAT_00959e64 + -1,DAT_00959e64 + -1,0,1);
    *(undefined4 *)(param_1 + 0x314) = param_2[3];
    iVar1 = DAT_00959e64 + -1;
    FUN_00657200(param_2[1],iVar1,iVar1,iVar1,0,0,iVar1,1);
  }
  return;
}


