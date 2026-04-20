/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4ec8
 * Entry: 005e4ec8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e4ec8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  undefined1 local_8 [8];
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943();
  }
  if ((_DAT_00c4cbf0 & 1) == 0) {
    _DAT_00c4cbf0 = _DAT_00c4cbf0 | 1;
    thunk_FUN_0042a31f(0);
    _atexit((_func_4879 *)&LAB_00aeb290);
  }
  thunk_FUN_0042dbc5(0,0);
  FUN_005e3e33(2);
  iVar1 = *DAT_00c285d4;
  uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x6c))(&DAT_00c4cbe0,local_8,1,0);
  (**(code **)(iVar1 + 0x34))(uVar3);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb88);
  }
  bVar6 = DAT_00c4cbe4 == DAT_00c4cbe8;
  piVar5 = DAT_00c4cbe4;
  while (!bVar6) {
    iVar1 = *piVar5;
    piVar2 = *(int **)(iVar1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar2 + 8))(0x282b76ff);
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*piVar2 + 8))(0xa5c048fc);
        if (iVar4 == 0) goto LAB_005e4fb6;
      }
      FUN_005e4c38(iVar1);
    }
LAB_005e4fb6:
    piVar5 = piVar5 + 1;
    bVar6 = piVar5 == DAT_00c4cbe8;
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdb84,"ObjectDrawer_GetNoCollisionObjectsFromGrid");
  }
  iVar1 = *DAT_00c285d4;
  uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x6c))(&DAT_00c4cbe0,&stack0xffffffe4,1,0);
  (**(code **)(iVar1 + 0x44))(uVar3);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb84);
  }
  piVar5 = DAT_00c4cbe4;
  if (DAT_00c4cbe4 != DAT_00c4cbe8) {
    do {
      iVar1 = *piVar5;
      piVar2 = *(int **)(iVar1 + 0x5c);
      if (piVar2 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar2 + 8))(0x282b76ff);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*piVar2 + 8))(0xa5c048fc);
          if (iVar4 == 0) goto LAB_005e506a;
        }
        FUN_005e4c38(iVar1);
      }
LAB_005e506a:
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_00c4cbe8);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdb80,"ObjectDrawer_DrawSortedObjects");
  }
  FUN_005e4a9c();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb80);
  }
  return;
}


