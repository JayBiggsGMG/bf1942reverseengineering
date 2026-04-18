// Function: FUN_0060c4f0
// Address: 0060c4f0


undefined4 __thiscall FUN_0060c4f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_14 [4];
  undefined1 local_10;
  uint local_f;
  undefined4 uStack_8;
  
  piVar2 = (int *)FUN_0063c8a0(local_14,&param_2);
  if ((*piVar2 != *(int *)(param_1 + 0xc)) && (iVar1 = *(int *)(*piVar2 + 0x10), iVar1 != 0)) {
    local_10 = *(undefined1 *)(param_1 + 100);
    local_f = local_f & 0xffff0fff | 0x7000;
    uStack_8 = FUN_0060b610();
    *(undefined4 *)(iVar1 + 0x98) = uStack_8;
    uVar3 = FUN_00668cf0(&local_10,*(undefined4 *)(param_1 + 0x5c));
    return uVar3;
  }
  return 5;
}


