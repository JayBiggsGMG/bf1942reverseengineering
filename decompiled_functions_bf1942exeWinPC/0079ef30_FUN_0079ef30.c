// Function: FUN_0079ef30
// Address: 0079ef30


float10 FUN_0079ef30(float param_1,float param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,float param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = (float)((float10)param_8 * ((float10)param_3 - (float10)param_6) -
                 (float10)param_9 * ((float10)param_2 - (float10)param_5));
  fVar2 = (float)((float10)param_9 * ((float10)param_1 - (float10)param_4) -
                 ((float10)param_3 - (float10)param_6) * (float10)param_7);
  fVar3 = ((float10)param_2 - (float10)param_5) * (float10)param_7 -
          (float10)param_8 * ((float10)param_1 - (float10)param_4);
  return ((float10)fVar2 * (float10)fVar2 + (float10)fVar1 * (float10)fVar1 + fVar3 * fVar3) /
         ((float10)param_7 * (float10)param_7 +
         (float10)param_8 * (float10)param_8 + (float10)param_9 * (float10)param_9);
}


