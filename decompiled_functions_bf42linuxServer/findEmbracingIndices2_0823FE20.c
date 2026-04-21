// Original: findEmbracingIndices2
// Cleaned: findEmbracingIndices2
// Address: 0x0823FE20


/* dice::ref2::world::SimpleObjectNetworkable::findEmbracingIndices2(float, unsigned int*, unsigned
   int*, unsigned int*, unsigned int*) const */

undefined8 __thiscall
dice::ref2::world::SimpleObjectNetworkable::findEmbracingIndices2
          (SimpleObjectNetworkable *this,float param_1,uint *param_2,uint *param_3,uint *param_4,
          uint *param_5)

{
  undefined4 uVar1;
  uint in_ECX;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_14;
  
  uStack_14 = in_ECX;
  if ((3 < *(uint *)(this + 0x24)) &&
     (uVar3 = *(uint *)(this + 0x2c),
     *(float *)(*(int *)(this + 0x54) + 4 + uVar3 * 0x90) <= param_1)) {
    *param_3 = uVar3;
    uStack_14 = in_ECX & 0xffffff;
    *param_4 = uVar3;
    uVar3 = 1;
    if (1 < *(uint *)(this + 0x24)) {
      do {
        uVar2 = *(int *)(this + 0x2c) + uVar3 & 0xf;
        *param_4 = uVar2;
        if (param_1 <= *(float *)(*(int *)(this + 0x54) + 4 + uVar2 * 0x90)) {
          uStack_14 = CONCAT13(1,(int3)in_ECX);
          break;
        }
        *param_3 = uVar2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(this + 0x24));
    }
    if (((uStack_14._3_1_ != '\0') && (*param_4 != *(uint *)(this + 0x28))) &&
       (*param_3 != *(uint *)(this + 0x2c))) {
      uVar3 = *param_3 - 1;
      if ((int)uVar3 < 0) {
        *param_2 = 0xf;
      }
      else {
        *param_2 = uVar3;
      }
      *param_5 = *param_4 + 1 & 0xf;
      uVar1 = 1;
      goto LAB_0823fe57;
    }
  }
  uVar1 = 0;
LAB_0823fe57:
  return CONCAT44(uStack_14,uVar1);
}

