/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EnemyStatistics::sample
 * Entry: 006213d0
 * Naming: semantic
 */


/* dice::bf::ai::EnemyStatistics::sample(float*, int*) */

void __thiscall
dice::bf::ai::EnemyStatistics::sample(EnemyStatistics *this,float *param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  EnemyStatistics *pEVar5;
  longlong lVar6;
  
  lVar6 = 6;
  fVar3 = (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x34) ^ 0x80000000) -
                 4503601774854144.0) + *(float *)this;
  pEVar5 = this;
  do {
    fVar4 = *(float *)(pEVar5 + 4) *
            ((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x34) ^ 0x80000000) -
                    4503601774854144.0) / fVar3);
    *(float *)(pEVar5 + 4) = fVar4;
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    *(float *)(pEVar5 + 4) = (*(float *)this / fVar3) * fVar1 + fVar4;
    fVar1 = *(float *)(pEVar5 + 0x1c) *
            ((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x34) ^ 0x80000000) -
                    4503601774854144.0) / fVar3);
    *(float *)(pEVar5 + 0x1c) = fVar1;
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    *(float *)(pEVar5 + 0x1c) =
         (*(float *)this / fVar3) *
         (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) + fVar1;
    pEVar5 = pEVar5 + 4;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}


