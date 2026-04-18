// Function: FUN_00802820
// Address: 00802820


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00802820(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x2c);
  if (*(int *)(param_2 * 4 + uVar3) == 0) goto LAB_008028b6;
  if ((float)_DAT_008d2a78 <= *(float *)(param_1 + 0x88)) {
    piVar2 = (int *)FUN_00803700(0);
    uVar3 = 0;
    if (piVar2 == (int *)0x0) goto LAB_008028b6;
    uVar3 = (**(code **)(*piVar2 + 8))(7);
    if (((char)uVar3 == '\0') ||
       (uVar3 = *(uint *)(param_1 + 0x4c), *(char *)(param_2 + uVar3) != '\0')) goto LAB_008028b6;
  }
  piVar2 = (int *)FUN_00803700(0);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0xc))();
    if ((((char)uVar3 == '\0') &&
        (uVar3 = *(uint *)(param_1 + 0x3c), *(char *)(param_2 + uVar3) == '\0')) &&
       ((cVar1 = *(char *)(*(int *)(param_2 * 4 + *(int *)(param_1 + 0x2c)) + 0xc),
        uVar3 = CONCAT31((int3)(uVar3 >> 8),cVar1), cVar1 != '\0' ||
        (uVar3 = *(uint *)(param_1 + 0x4c), *(char *)(param_2 + uVar3) == '\0')))) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
LAB_008028b6:
  return uVar3 & 0xffffff00;
}


