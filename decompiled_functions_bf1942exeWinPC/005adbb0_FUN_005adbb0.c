// Function: FUN_005adbb0
// Address: 005adbb0


void __fastcall FUN_005adbb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [16];
  
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_005ad4f0(local_40);
  return;
}


