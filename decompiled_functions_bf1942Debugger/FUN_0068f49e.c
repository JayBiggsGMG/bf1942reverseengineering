/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f49e
 * Entry: 0068f49e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068f49e(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  
  if ((_DAT_00c6ae84 & 1) == 0) {
    _DAT_00c6ae84 = _DAT_00c6ae84 | 1;
    FUN_0068c9ee(0);
    _atexit((_func_4879 *)&LAB_00aed3f5);
  }
  FUN_0068e6a5(0,0);
  FUN_0068f071(param_1,*(undefined4 *)(in_ECX + 0x24),&DAT_00c6ae74,0);
  piVar4 = DAT_00c6ae78;
  if (DAT_00c6ae78 != DAT_00c6ae7c) {
    do {
      puVar3 = *(undefined4 **)(param_2 + 4);
      piVar1 = (int *)*piVar4;
      if (puVar3 != *(undefined4 **)(param_2 + 8)) {
        do {
          if (*piVar1 == *(int *)*puVar3) goto LAB_0068f548;
          puVar3 = puVar3 + 1;
        } while (puVar3 != *(undefined4 **)(param_2 + 8));
      }
      cVar2 = FUN_0068c7ca(piVar1 + 0x14,piVar1[0x17]);
      if (cVar2 != '\0') {
        cVar2 = FUN_00727bb7(param_1);
        if (cVar2 != '\0') {
          FUN_0068e98f(piVar4);
        }
      }
LAB_0068f548:
      piVar4 = piVar4 + 1;
    } while (piVar4 != DAT_00c6ae7c);
  }
  return;
}


