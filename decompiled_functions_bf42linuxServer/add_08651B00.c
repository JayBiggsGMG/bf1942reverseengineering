// Original: add
// Cleaned: add
// Address: 0x08651B00


/* dice::bf::ai::AreaAssignment::add(float, float*, float*, float*) */

void __thiscall
dice::bf::ai::AreaAssignment::add
          (AreaAssignment *this,float param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      param_2[iVar1] = param_1 * param_4[iVar1] + param_3[iVar1];
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  return;
}

