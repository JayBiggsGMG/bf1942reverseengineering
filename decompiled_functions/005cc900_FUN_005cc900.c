// Function: FUN_005cc900
// Address: 005cc900


void __fastcall FUN_005cc900(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = param_1; iVar1 != param_2; iVar1 = iVar1 + 0x10) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_005c30e0(iVar1,param_1);
      FUN_0045bb60(*(undefined4 *)(iVar1 + 4));
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}


