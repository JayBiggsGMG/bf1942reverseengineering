// Function: FUN_00754de0
// Address: 00754de0


void __fastcall FUN_00754de0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_007223b0(0x48);
  if (iVar1 == 0) {
    FUN_00727470();
    return;
  }
  puVar2 = (undefined4 *)FUN_007223b0(8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00936520;
    FUN_007a85d0(1,puVar2,*(undefined4 *)(param_1 + 8));
    FUN_00727470();
    return;
  }
  FUN_007a85d0(1,0,*(undefined4 *)(param_1 + 8));
  FUN_00727470();
  return;
}


