// Function: FUN_0071d5f0
// Address: 0071d5f0


void __fastcall FUN_0071d5f0(int param_1)

{
  int iVar1;
  
  if (*(undefined4 **)(param_1 + 0x80) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x80))(1);
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 0) {
    FUN_0071cbe0();
    FUN_0045bb60(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0071d480(iVar1,param_1);
      FUN_0045bb60(*(undefined4 *)(iVar1 + 4));
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FUN_0045bb60(iVar1);
  }
  return;
}


