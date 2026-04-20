/*
 * Program: BF1942_r.exe
 * Function: FUN_005c028d
 * Entry: 005c028d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005c028d(void)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  
  iVar1 = in_ECX[9];
  iVar6 = in_ECX[-0x34];
  uVar8 = 0;
  if ((int *)in_ECX[8] != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)in_ECX[8] + 0x50))();
    if ((cVar3 == '\0') && (piVar4 = (int *)FUN_0057b5e0(0x94b1,0xc4c2), piVar4 != (int *)0x0)) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 0x10))(0);
    }
    if (in_ECX[9] != 0) {
      piVar4 = (int *)thunk_FUN_004202ba();
      (**(code **)(*piVar4 + 0x28))();
    }
    iVar5 = (**(code **)(*(int *)in_ECX[8] + 0x44))();
    in_ECX[4] = iVar5;
    uVar2 = _DAT_00c4d080;
    *(undefined1 *)(in_ECX + 3) = 0;
    *(undefined8 *)(in_ECX + 5) = uVar2;
    in_ECX[8] = 0;
    iVar5 = FUN_0057b6bd();
    if ((iVar5 != 0) && (piVar4 = (int *)thunk_FUN_004202ba(), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x70))();
    }
    if ((int *)in_ECX[9] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[9] + 100))(0);
    }
    if ((*(char *)(iVar6 + 0x36c) != '\0') && (iVar6 = thunk_FUN_0049cdff(), iVar6 != 0)) {
      do {
        *(undefined1 *)(*(int *)(in_ECX[0x1f] + uVar8 * 4) + 0x154) = 1;
        uVar8 = uVar8 + 1;
        uVar7 = thunk_FUN_0049cdff();
      } while (uVar8 < uVar7);
    }
    cVar3 = (**(code **)(*in_ECX + 0x60))();
    if ((cVar3 != '\0') && (iVar6 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar6 != 0)) {
      (**(code **)(in_ECX[-0x47] + 0x78))();
      while (iVar6 = thunk_FUN_0042029c(), iVar6 != 0) {
        iVar5 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
        if (iVar5 == 0x9478) {
          *(undefined4 *)(iVar6 + 0x11c) = 0;
          *(undefined4 *)(iVar6 + 0x120) = 0;
          *(undefined4 *)(iVar6 + 0x124) = 0;
        }
      }
    }
  }
  return iVar1;
}


