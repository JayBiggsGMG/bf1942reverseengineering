// Function: FUN_0079c7d0
// Address: 0079c7d0


bool FUN_0079c7d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == -1) {
    return true;
  }
  uVar1 = FUN_00804af0();
  uVar2 = FUN_00804af0();
  if (((uVar1 & ~DAT_00a89928) == 0) && ((uVar2 & ~DAT_00a89924) == 0)) {
    local_c = FUN_00804af0();
    local_8 = 0;
    local_4 = FUN_00804af0();
    piVar3 = (int *)FUN_007c4520();
    iVar4 = (**(code **)(*piVar3 + 0xc))(&local_c);
    return iVar4 == 0;
  }
  return false;
}


