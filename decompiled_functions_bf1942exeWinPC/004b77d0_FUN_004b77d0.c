// Function: FUN_004b77d0
// Address: 004b77d0


void __fastcall FUN_004b77d0(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)param_1[0x18];
  cVar2 = (**(code **)(*piVar1 + 0xe0))();
  if (cVar2 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x78))();
    if (piVar3 != (int *)0x0) {
      for (iVar4 = (**(code **)(*piVar3 + 8))(DAT_008dcbe8); iVar4 != 0;
          iVar4 = (**(code **)(**(int **)(iVar4 + 0x54) + 8))(DAT_008dcbe8)) {
        if (((*(byte *)(iVar4 + 4) & 1) == 0) &&
           ((param_2 != '\0' ||
            ((iVar5 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(), iVar5 != DAT_008de478 &&
             (iVar5 != DAT_008dcd10)))))) {
          FUN_004b77d0(param_3);
        }
        if (*(int **)(iVar4 + 0x54) == (int *)0x0) break;
      }
    }
    (**(code **)(*DAT_0097d758 + 0x14))(param_3,0,piVar1);
  }
  return;
}


