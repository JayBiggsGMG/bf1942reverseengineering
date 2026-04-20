/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe2b6
 * Entry: 005fe2b6
 * Naming: address-based
 */


void FUN_005fe2b6(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  float fStack_8;
  
  if ((*(int *)(in_ECX + 0x110) != 0) &&
     (iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar1 != 0x94ae)) {
    iVar1 = *(int *)(in_ECX + 0x4c);
    dVar4 = fabs((double)*(float *)(iVar1 + 0x240));
    dVar5 = fabs((double)*(float *)(in_ECX + 300));
    fVar6 = (float)((float10)dVar5 + (float10)dVar4);
    dVar4 = fabs((double)*(float *)(iVar1 + 0x23c));
    dVar5 = fabs((double)*(float *)(in_ECX + 0x128));
    fVar3 = (float10)FUN_004ef93d((float)((float10)dVar5 + (float10)dVar4),fVar6);
    fVar6 = (float)fVar3;
    dVar4 = fabs((double)*(float *)(iVar1 + 0x244));
    dVar5 = fabs((double)*(float *)(in_ECX + 0x130));
    fVar3 = (float10)FUN_004ef93d((float)((float10)dVar5 + (float10)dVar4),fVar6);
    if (*(char *)(in_ECX + 0x159) != '\0') {
      fVar3 = (float10)0;
    }
    fStack_8 = (float)fVar3;
    if (fVar3 <= (float10)0.0) {
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x14))();
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x10))();
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x18))(0,fStack_8);
      iVar1 = **(int **)(in_ECX + 0x110);
      uVar2 = FUN_005aca27();
      (**(code **)(iVar1 + 0x24))(uVar2);
    }
  }
  return;
}


