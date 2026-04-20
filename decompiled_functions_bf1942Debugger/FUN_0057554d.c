/*
 * Program: BF1942_r.exe
 * Function: FUN_0057554d
 * Entry: 0057554d
 * Naming: address-based
 */


void FUN_0057554d(int *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_1[0x1c] == 0) {
    return;
  }
  uVar1 = param_1[1];
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x8000000) != 0) {
      piVar2 = *(int **)(in_ECX + 0x18);
LAB_0057556f:
      (**(code **)(*piVar2 + 0x18))();
      (**(code **)(*param_1 + 0x28))(0,0x8000000);
      goto LAB_00575596;
    }
    piVar2 = *(int **)(in_ECX + 0x14);
  }
  else {
    if ((uVar1 & 0x8000000) != 0) {
      piVar2 = *(int **)(in_ECX + 8);
      goto LAB_0057556f;
    }
    piVar2 = *(int **)(in_ECX + 0x10);
  }
  (**(code **)(*piVar2 + 0x18))(param_1[0x1c]);
LAB_00575596:
  param_1[0x1c] = 0;
  return;
}


