// Function: FUN_0060c460
// Address: 0060c460


undefined4 __thiscall FUN_0060c460(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_18 [4];
  undefined1 local_14;
  uint local_13;
  undefined4 local_c;
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_0063c8a0(local_18,&param_2);
  if ((*piVar1 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar1 + 0x10) != 0)) {
    local_14 = *(undefined1 *)(param_1 + 100);
    local_13 = local_13 & 0xffff0fff | 0x8000;
    local_c = param_3;
    uStack_8 = FUN_0060b610();
    uVar2 = FUN_00668c80(&local_14,*(undefined4 *)(param_1 + 0x5c));
    return uVar2;
  }
  return 9;
}


