/*
 * Program: BF1942_r.exe
 * Function: FUN_008530b1
 * Entry: 008530b1
 * Naming: address-based
 */


float10 FUN_008530b1(int *param_1,char param_2,float param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  
  if (param_2 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0xdc))();
  }
  else {
    _param_2 = 1.0;
    uVar3 = (**(code **)(*param_1 + 0xcc))();
    iVar2 = FUN_007f13a4(uVar3);
    cVar1 = (**(code **)(*param_1 + 0x70))(*(undefined1 *)(in_ECX + 4));
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x6c))();
      if (cVar1 != '\0') {
        iVar4 = (**(code **)(*param_1 + 0xe0))();
        _param_2 = *(float *)(iVar4 + 8);
      }
    }
    if ((undefined4 *)(iVar2 + 0x24) == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar2 + 0x24);
    }
    fVar6 = (float10)(**(code **)(*piVar5 + 0x10))();
    fVar6 = (float10)FUN_008aa343((float)((float10)1.0 - fVar6));
    fVar6 = (float10)FUN_008a9c52((float)(fVar6 * (float10)_param_2 * (float10)100.0));
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    *(float *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4) = (float)(fVar6 * (float10)param_3);
    FUN_008531ba(param_1);
    iVar2 = (**(code **)(*param_1 + 0xdc))();
  }
  return (float10)*(float *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4);
}


