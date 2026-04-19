// Function: FUN_004fe8f0
// Address: 004fe8f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004fe8f0(int *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  if (param_2 != (int *)0x0) {
    param_1[0xbe] = (int)param_2;
    iVar4 = *param_2;
    uVar3 = (**(code **)(*param_1 + 0x2c))();
    (**(code **)(iVar4 + 0x3c))(param_1 + -0x48,uVar3);
    FUN_004fae80(1);
    if (param_1[0x5e] != 0) {
      FUN_00611250();
      FUN_00611690(0,0xffffffff);
      FUN_00612340();
    }
    FUN_004f7de0();
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    *(undefined1 *)(param_1 + 0x53) = 1;
    iVar4 = FUN_00406a20();
    param_1[0x11b] = *(int *)(iVar4 + 0xac);
    iVar4 = FUN_00508de0();
    if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x58) + 0x20))(param_2[0x2b]);
    }
    cVar2 = (**(code **)(*(int *)param_1[0xbe] + 0x58))();
    if (cVar2 != '\0') {
      uVar5 = rand();
      fVar1 = (float)(uVar5 & 0x1f) * _DAT_008eafb0 + _DAT_008dbe10;
      param_1[0xc] = (int)fVar1;
      if (_DAT_008c53c8 < fVar1) {
        param_1[0xc] = 0x3f800000;
      }
    }
    if ((param_1[0xb2] != -1) &&
       (piVar6 = (int *)(**(code **)(param_1[-1] + 0x14))(param_1[0xb2]), piVar6 != (int *)0x0)) {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(DAT_008dcc58);
      (**(code **)(*piVar6 + 0x24))();
    }
  }
  return;
}


