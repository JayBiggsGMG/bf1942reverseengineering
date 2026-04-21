// Original: addSample
// Cleaned: addSample
// Address: 0x08635110


/* dice::bf::ai::SampleHelper::addSample(float*, int, float*, int*, int) */

void dice::bf::ai::SampleHelper::addSample
               (float *param_1,int param_2,float *param_3,int *param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_5) {
    do {
      param_3[iVar1] = param_1[iVar1] + param_3[iVar1];
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_5);
  }
  param_4[param_2] = param_4[param_2] + 1;
  return;
}

