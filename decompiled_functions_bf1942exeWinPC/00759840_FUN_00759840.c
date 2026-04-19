// Function: FUN_00759840
// Address: 00759840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00759840(int param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 == -0x24) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x30);
  }
  if (param_2 == '\0') {
    (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 0x20) + 0x94))(3);
    cVar2 = FUN_007a2320();
    if (cVar2 != '\0') goto LAB_007598b2;
  }
  if (((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0) &&
     (uVar1 = *(uint *)(param_1 + 4), (uVar1 >> 6 & 1) == 0)) {
    if ((uVar1 >> 5 & 1) != 0) {
      return (float10)_DAT_009374e0;
    }
    if ((uVar1 >> 4 & 1) != 0) {
      return (float10)_DAT_008c4220;
    }
  }
LAB_007598b2:
  return (float10)_DAT_008c53c8;
}


