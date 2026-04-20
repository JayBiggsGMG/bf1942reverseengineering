/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotSpawner::findKitDiff
 * Entry: 00613b80
 * Naming: semantic
 */


/* dice::bf::ai::BotSpawner::findKitDiff(float*, float*, float*, float*, int*) */

double dice::bf::ai::BotSpawner::findKitDiff
                 (float *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  piVar3 = IAISettings::instance;
  dVar6 = 1.0;
  dVar7 = 4503601774854144.0;
  lVar4 = 0;
  do {
    dVar5 = (double)(**(code **)(*piVar3 + 0x7c))(piVar3,lVar4);
    uVar2 = *param_5;
    lVar4 = lVar4 + 1;
    fVar1 = *param_2;
    param_2 = param_2 + 1;
    param_5 = param_5 + 1;
    fVar1 = (float)((double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - dVar7) *
                            fVar1) * dVar5);
    dVar6 = (double)(float)(dVar6 + (double)(fVar1 * fVar1));
  } while ((int)lVar4 < 6);
  return dVar6;
}


