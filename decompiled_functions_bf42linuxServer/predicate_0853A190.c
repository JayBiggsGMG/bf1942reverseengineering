// Original: predicate
// Cleaned: predicate
// Address: 0x0853A190


/* dice::bf::ai::(anonymous namespace)::SideFilter::predicate(dice::bf::ai::IAIObject*) */

bool __thiscall
dice::bf::ai::(anonymous_namespace)::SideFilter::predicate(SideFilter *this,IAIObject *param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)param_1 + 0xc0))(param_1);
    bVar4 = (uVar3 >> 3 & 1) == 0;
  }
  else {
    bVar4 = iVar1 == *(int *)(this + 4);
  }
  if (bVar4) {
    bVar4 = false;
  }
  else {
    pfVar2 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
    bVar4 = (pfVar2[2] - *(float *)(this + 0x10)) * (pfVar2[2] - *(float *)(this + 0x10)) +
            (*pfVar2 - *(float *)(this + 8)) * (*pfVar2 - *(float *)(this + 8)) +
            (pfVar2[1] - *(float *)(this + 0xc)) * (pfVar2[1] - *(float *)(this + 0xc)) <
            *(float *)(this + 0x14);
  }
  return bVar4;
}

