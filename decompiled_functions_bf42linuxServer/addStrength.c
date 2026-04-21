// Original: addStrength
// Cleaned: addStrength
// Address: 0x08651920


/* dice::bf::ai::AreaAssignment::addStrength(float*, int) */

undefined4 __thiscall
dice::bf::ai::AreaAssignment::addStrength(AreaAssignment *this,float *param_1,int param_2)

{
  add(this,1.0,*(float **)(this + 8),param_1);
  *(int *)(*(int *)(this + 0x24) + param_2 * 4) = *(int *)(*(int *)(this + 0x24) + param_2 * 4) + 1;
  this[0x48] = (AreaAssignment)0x0;
  return *(undefined4 *)(this + 8);
}

