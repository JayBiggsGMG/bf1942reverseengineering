// Function: FUN_007b1780
// Address: 007b1780


void __fastcall FUN_007b1780(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_007223b0(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_0093b894;
    iVar2 = *(int *)(param_1 + 8);
    puVar3[3] = 0;
    puVar3[2] = iVar2;
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + 1;
    FUN_00727470();
    return;
  }
  FUN_00727470();
  return;
}


