/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::getSoundConeAngles
 * Entry: 0021d034
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::getSoundConeAngles(unsigned long*, unsigned long*) */

undefined8 __thiscall
dice::mills::pc::Buffer3dData::getSoundConeAngles(Buffer3dData *this,ulong *param_1,ulong *param_2)

{
  if (*(int *)(*(int *)(this + 0x30) + 0x20) == 0) {
    return 0;
  }
  *param_1 = *(ulong *)(this + 0x90);
  *param_2 = *(ulong *)(this + 0x94);
  return 1;
}


