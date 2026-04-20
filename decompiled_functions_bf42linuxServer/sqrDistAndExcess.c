// Original: sqrDistAndExcess
// Cleaned: sqrDistAndExcess
// Address: 0x08652A50


/* dice::bf::ai::BotSpawner::sqrDistAndExcess(float*, int*, float&, float&) */

void dice::bf::ai::BotSpawner::sqrDistAndExcess
               (float *param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_3 = 0.0;
  *param_4 = 0.0;
  do {
    fVar1 = param_1[iVar2] - (float)param_2[iVar2];
    if (0.0 <= fVar1) {
      *param_4 = fVar1 + *param_4;
    }
    else {
      *param_3 = fVar1 * fVar1 + *param_3;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return;
}

