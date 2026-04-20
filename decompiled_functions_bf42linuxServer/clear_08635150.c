// Original: clear
// Cleaned: clear
// Address: 0x08635150


/* dice::bf::ai::SampleHelper::clear(float*, int*, int) */

void dice::bf::ai::SampleHelper::clear(float *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      param_1[iVar1] = 0.0;
      param_2[iVar1] = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}

