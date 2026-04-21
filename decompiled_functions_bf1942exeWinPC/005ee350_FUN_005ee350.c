// Function: FUN_005ee350
// Address: 005ee350


undefined4 * __fastcall FUN_005ee350(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar3 = FUN_006168e0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar3 + 0x338);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar3 + 0x33c);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    uVar2 = (*(undefined4 **)(param_1 + 0x20))[1];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar3 = FUN_006168e0();
    *(undefined4 *)(iVar3 + 0x338) = uVar1;
    *(undefined4 *)(iVar3 + 0x33c) = uVar2;
  }
  return (undefined4 *)0x0;
}


