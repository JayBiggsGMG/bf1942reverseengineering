// Original: addTestStrength
// Cleaned: addTestStrength
// Address: 0x086517D0


/* dice::bf::ai::AreaAssignment::addTestStrength(float*, int) */

undefined4 __thiscall
dice::bf::ai::AreaAssignment::addTestStrength(AreaAssignment *this,float *param_1,int param_2)

{
  add(this,1.0,*(float **)(this + 0x10),param_1,*(float **)(this + 0x10));
  *(int *)(*(int *)(this + 0x20) + param_2 * 4) = *(int *)(*(int *)(this + 0x20) + param_2 * 4) + 1;
  return *(undefined4 *)(this + 0x10);
}

