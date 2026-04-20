/*
 * Program: BF1942_r.exe
 * Function: FUN_00826457
 * Entry: 00826457
 * Naming: address-based
 */


void FUN_00826457(double *param_1)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar5 = (float10)(**(code **)(*(int *)(in_ECX + -4) + 0xc))();
  dVar1 = *param_1;
  iVar4 = *(int *)(in_ECX + 0xf0);
  while (iVar4 != 0) {
    if (*(int **)(in_ECX + 0xec) == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = **(int **)(in_ECX + 0xec);
    }
    FUN_00825ed3();
    iVar2 = *DAT_00c06104;
    uVar3 = (**(code **)(*DAT_00c25a68 + 0x50))
                      (*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),0x3f800000,0,
                       0x3f800000,0);
    (**(code **)(iVar2 + 100))
              (*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10)
               ,uVar3);
    fVar6 = (float10)(**(code **)(*(int *)(in_ECX + -4) + 0xc))();
    if ((float10)(double)(fVar5 + (float10)dVar1) < fVar6) break;
    iVar4 = *(int *)(in_ECX + 0xf0);
  }
  FUN_00825eea();
  return;
}


