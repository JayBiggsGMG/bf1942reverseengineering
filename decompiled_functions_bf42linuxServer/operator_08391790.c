// Original: operator*
// Cleaned: operator
// Address: 0x08391790


/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(float) const */

Polynom * __thiscall dice::ref2::Polynom::operator*(Polynom *this,float param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  float in_stack_0000000c;
  float local_30 [8];
  
  iVar1 = *(int *)((int)param_1 + 4);
  iVar2 = *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar5 = iVar1 - iVar2 >> 2;
  local_30[0] = 0.0;
  std::vector<float,std::allocator<float>>::resize
            ((vector<float,std::allocator<float>> *)this,uVar5,local_30);
  uVar4 = 0;
  if (uVar5 != 0) {
    puVar3 = *(undefined4 **)this;
    do {
      uVar4 = uVar4 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (uVar4 < uVar5);
  }
  for (uVar4 = 0; uVar4 < (uint)(*(int *)((int)param_1 + 4) - *(int *)param_1 >> 2);
      uVar4 = uVar4 + 1) {
    *(float *)(*(int *)this + uVar4 * 4) =
         in_stack_0000000c * *(float *)(uVar4 * 4 + *(int *)param_1);
  }
  return this;
}

