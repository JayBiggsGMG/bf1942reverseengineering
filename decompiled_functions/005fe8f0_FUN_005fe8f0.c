// Function: FUN_005fe8f0
// Address: 005fe8f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005fe8f0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((DAT_009bfdb8 & 1) == 0) {
    DAT_009bfdb8 = DAT_009bfdb8 | 1;
    DAT_009bfdac = (int *)0x0;
    DAT_009bfdb0 = (int *)0x0;
    _DAT_009bfdb4 = 0;
    _atexit((_func_4879 *)&LAB_008bc9e0);
  }
  FUN_00723ee0(0,0);
  FUN_005fe660(param_2,*(undefined4 *)(param_1 + 0x24),&DAT_009bfda8,0);
  piVar5 = DAT_009bfdac;
  if (DAT_009bfdac != DAT_009bfdb0) {
    do {
      puVar4 = *(undefined4 **)(param_3 + 4);
      piVar1 = (int *)*piVar5;
      if (puVar4 != *(undefined4 **)(param_3 + 8)) {
        do {
          if (*piVar1 == *(int *)*puVar4) goto LAB_005fe9ec;
          puVar4 = puVar4 + 1;
        } while (puVar4 != *(undefined4 **)(param_3 + 8));
      }
      cVar3 = FUN_005fc900(piVar1 + 0x14,piVar1[0x17]);
      if ((cVar3 != '\0') && (cVar3 = FUN_006635b0(param_2), cVar3 != '\0')) {
        iVar2 = *(int *)(param_3 + 4);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(param_3 + 0xc) - iVar2 >> 2) <=
            (uint)(*(int *)(param_3 + 8) - iVar2 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_3 + 8),1,piVar5);
        }
        else {
          piVar1 = *(int **)(param_3 + 8);
          if (piVar1 != (int *)0x0) {
            *piVar1 = *piVar5;
          }
          *(int **)(param_3 + 8) = piVar1 + 1;
        }
      }
LAB_005fe9ec:
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_009bfdb0);
  }
  return;
}


