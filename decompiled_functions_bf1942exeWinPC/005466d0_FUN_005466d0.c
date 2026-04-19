// Function: FUN_005466d0
// Address: 005466d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005466d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*DAT_0097d76c + 0x58))();
  iVar3 = (**(code **)(*DAT_0095f8d4 + 0x10c))();
  iVar1 = *(int *)(param_1 + 0x120);
  *(float *)(param_1 + 0x13c) =
       (_DAT_008c53c8 - (float)iVar2 / (float)iVar3) *
       (*(float *)(iVar1 + 0x214) - *(float *)(iVar1 + 0x210)) + *(float *)(iVar1 + 0x210);
  return;
}


