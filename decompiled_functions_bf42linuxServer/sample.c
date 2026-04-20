// Original: sample
// Cleaned: sample
// Address: 0x08635010


/* dice::bf::ai::EnemyStatistics::sample(float*, int*) */

void __thiscall
dice::bf::ai::EnemyStatistics::sample(EnemyStatistics *this,float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  iVar5 = 0;
  fVar1 = (float)*(int *)(this + 0x34) + *(float *)this;
  fVar4 = (float)*(int *)(this + 0x34) / fVar1;
  fVar1 = *(float *)this / fVar1;
  do {
    fVar3 = *(float *)(this + iVar5 * 4 + 4) * fVar4;
    *(float *)(this + iVar5 * 4 + 4) = fVar3;
    fVar2 = *(float *)(this + iVar5 * 4 + 0x1c) * fVar4;
    *(float *)(this + iVar5 * 4 + 4) = fVar1 * param_1[iVar5] + fVar3;
    *(float *)(this + iVar5 * 4 + 0x1c) = fVar2;
    *(float *)(this + iVar5 * 4 + 0x1c) = (float)param_2[iVar5] * fVar1 + fVar2;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  return;
}

