// Function: FUN_00460ae0
// Address: 00460ae0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00460ae0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_10 [16];
  
  if (*(int *)(param_1 + 0xbc) != 0) {
    puVar1 = (undefined4 *)FUN_005b8310(local_10);
    _DAT_00974e78 = *puVar1;
    _DAT_00974e7c = puVar1[1];
    _DAT_00974e80 = puVar1[2];
    _DAT_00974e84 = puVar1[3];
    iVar2 = *(int *)(param_1 + 0xbc);
    if (iVar2 != 0) {
      FUN_005b9c00();
      FUN_0045bb60(iVar2);
    }
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  iVar2 = FUN_0045baf0(0x48);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005b9b50();
  }
  *(undefined4 *)(param_1 + 0xbc) = uVar3;
  FUN_005b9d20(*(undefined4 *)(param_1 + 0xf0));
  FUN_005b82f0(&DAT_00974e78);
  return 1;
}


