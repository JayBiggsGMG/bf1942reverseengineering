/*
 * Program: BF1942_r.exe
 * Function: FUN_005acdc0
 * Entry: 005acdc0
 * Naming: address-based
 */


void FUN_005acdc0(float param_1,uint param_2)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  
  if ((param_2 & 4) != 0) {
    return;
  }
  iVar6 = in_ECX[0x13];
  piVar4 = (int *)(**(code **)(*in_ECX + 0x24))(0xc4a4,0xc4a4);
  if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x90))(param_1), cVar2 == '\0')) {
    return;
  }
  if ((in_ECX[0x14] != 0) && (piVar4 == (int *)0x0)) {
    return;
  }
  if (*(char *)((int)in_ECX + 0x105) == '\0') {
    return;
  }
  if (*(char *)(iVar6 + 0x1b3) != '\0') {
    return;
  }
  if ((char)in_ECX[0x46] == '\0') {
    *(undefined1 *)(in_ECX + 0x46) = 1;
    return;
  }
  iVar5 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if ((iVar5 == 0) && (in_ECX[0x1a] != 0)) {
    return;
  }
  if (0.0 <= (float)in_ECX[0x45]) {
    fVar1 = (float)in_ECX[0x45];
    in_ECX[0x45] = (int)(fVar1 - param_1);
    if (fVar1 - param_1 < 0.0) {
      if (*(char *)(iVar6 + 0x164) == '\0') goto LAB_005acf58;
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        fVar7 = (float10)(**(code **)(iVar5 + 0x14))();
        (**(code **)(iVar5 + 0x18))((float)fVar7);
        *(undefined1 *)(in_ECX + 0x46) = 0;
        iVar5 = *(int *)(iVar6 + 0x158);
        *(undefined1 *)((int)in_ECX + 0x106) = 0;
        *(undefined1 *)((int)in_ECX + 0x105) = 0;
        in_ECX[0x45] = iVar5;
      }
    }
    if (*(char *)(iVar6 + 0x15c) == '\0') {
      return;
    }
    fVar1 = *(float *)(iVar6 + 0x158) - *(float *)(iVar6 + 0x160);
    if ((float)in_ECX[0x45] < fVar1) {
      if ((float)in_ECX[0x45] / fVar1 <= 0.0) {
        return;
      }
      DAT_00c4c5b8 = 1;
      piVar4 = (int *)thunk_FUN_0046fa67(0xc4c2);
      if (piVar4 == (int *)0x0) {
        if (in_ECX[0x14] != 0) {
          DAT_00c4c5b8 = 0;
          return;
        }
        piVar4 = (int *)in_ECX[0x17];
      }
      else {
        iVar6 = (**(code **)(*piVar4 + 0x78))();
        if (iVar6 == 0) {
          DAT_00c4c5b8 = 0;
          return;
        }
        piVar4 = *(int **)(iVar6 + 0x5c);
      }
      if ((piVar4 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 8))(0x282b76ff), piVar4 != (int *)0x0)) {
        uVar3 = FUN_00921ea8();
        (**(code **)(*piVar4 + 0x34))(uVar3);
        *(undefined1 *)((int)in_ECX + 0x119) = uVar3;
      }
      DAT_00c4c5b8 = 0;
      return;
    }
    return;
  }
LAB_005acf58:
  (**(code **)(*DAT_00c06104 + 0x54))();
  return;
}


