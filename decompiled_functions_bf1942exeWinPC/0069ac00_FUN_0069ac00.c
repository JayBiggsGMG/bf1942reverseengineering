// Function: FUN_0069ac00
// Address: 0069ac00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069ac00(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0069a170(&param_1);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if ((param_2 != '\0') || (iVar1 != *(int *)(iVar2 + 0x18))) {
    if ((iVar1 < 1) || (8 < iVar1)) {
      iVar1 = 2;
    }
    *(int *)(iVar2 + 0x18) = iVar1;
    *(float *)(iVar2 + 0x1c) = (float)param_1 * _DAT_0091c828;
    FUN_0069a9f0(iVar1);
  }
  return;
}


