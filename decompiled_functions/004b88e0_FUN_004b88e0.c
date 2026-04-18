// Function: FUN_004b88e0
// Address: 004b88e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004b88e0(int *param_1,int *param_2,char param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0x50))();
    if (cVar2 == '\0') {
      FUN_004b7910();
    }
  }
  param_2[0x28] = piVar3[0x12];
  piVar4 = (int *)FUN_00406840();
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if (param_2 == (int *)param_1[0x5c]) {
    cVar2 = (**(code **)(*piVar4 + 0x68))();
    if (cVar2 == '\x01') {
      (**(code **)(*param_1 + 0x9c))(0xffffffff);
    }
  }
  if (param_3 == '\0') {
    (**(code **)(*piVar4 + 0x24))(param_4);
    iVar5 = piVar4[-0x34];
    if (iVar5 != 0) {
      fVar1 = *(float *)(iVar5 + 0x37c);
      param_1[0x9b] = (int)fVar1;
      if (_DAT_008c41ac < fVar1) {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x3c))();
        piVar7 = param_1 + 0x9c;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar7 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar7 = piVar7 + 1;
        }
        fVar1 = *(float *)(iVar5 + 0x378);
        param_1[0xa8] = (int)((float)param_1[0xa8] - fVar1 * (float)param_1[0xa4]);
        param_1[0xa9] = (int)((float)param_1[0xa9] - fVar1 * (float)param_1[0xa5]);
        param_1[0xaa] = (int)((float)param_1[0xaa] - fVar1 * (float)param_1[0xa6]);
      }
    }
  }
  else {
    (**(code **)(*piVar4 + 0x28))();
  }
  piVar4 = (int *)param_1[0x5c];
  if (piVar4 != (int *)0x0) {
    if (param_2 != piVar4) {
      (**(code **)(*piVar4 + 0x38))();
      iVar5 = FUN_00508de0();
      iVar6 = FUN_00508de0();
      if (iVar5 != iVar6) goto LAB_004b8a4e;
    }
    FUN_006d7950(piVar3,param_2 == (int *)param_1[0x5c]);
  }
LAB_004b8a4e:
  cVar2 = (**(code **)(*param_2 + 0x50))();
  if (cVar2 == '\0') {
    iVar5 = (**(code **)(*param_2 + 0x38))();
    if (iVar5 != 0) {
      (**(code **)(*param_2 + 0x38))();
      FUN_004b7990();
      (**(code **)(*param_2 + 0x38))();
      FUN_004b7a80();
    }
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0x38))();
    if (iVar5 != 0) {
      iVar5 = (**(code **)(*param_2 + 0x38))();
      if ((*(int *)(iVar5 + 0x68) != 0) && (*(char *)(*(int *)(iVar5 + 0x68) + 0xc) == '\0')) {
        (**(code **)(*param_2 + 0x38))();
        FUN_004b77a0();
      }
    }
  }
  iVar5 = (**(code **)(*param_2 + 0x38))();
  if (iVar5 != 0) {
    iVar5 = (**(code **)(*param_2 + 0x38))();
    *(undefined4 *)(iVar5 + 0x3c) = 0x48e7cae0;
  }
  return 1;
}


