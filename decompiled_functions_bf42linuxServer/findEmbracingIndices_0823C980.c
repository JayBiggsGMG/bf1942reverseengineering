// Original: findEmbracingIndices
// Cleaned: findEmbracingIndices
// Address: 0x0823C980


/* dice::ref2::world::RotationalBundleNetworkable::findEmbracingIndices(float, unsigned int*,
   unsigned int*) const */

undefined4 __thiscall
dice::ref2::world::RotationalBundleNetworkable::findEmbracingIndices
          (RotationalBundleNetworkable *this,float param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((1 < *(uint *)(this + 0x24)) &&
     (uVar1 = *(uint *)(this + 0x2c), *(float *)(*(int *)(this + 0x50) + uVar1 * 0x2c) <= param_1))
  {
    uVar2 = 1;
    *param_2 = uVar1;
    *param_3 = uVar1;
    if (1 < *(uint *)(this + 0x24)) {
      do {
        uVar1 = *(int *)(this + 0x2c) + uVar2 & 0xf;
        *param_3 = uVar1;
        if (param_1 <= *(float *)(*(int *)(this + 0x50) + uVar1 * 0x2c)) {
          return 1;
        }
        uVar2 = uVar2 + 1;
        *param_2 = uVar1;
      } while (uVar2 < *(uint *)(this + 0x24));
    }
  }
  return 0;
}

