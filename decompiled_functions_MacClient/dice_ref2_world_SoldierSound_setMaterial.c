/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoldierSound::setMaterial
 * Entry: 00060f2c
 * Naming: semantic
 */


/* dice::ref2::world::SoldierSound::setMaterial(unsigned int) */

void __thiscall dice::ref2::world::SoldierSound::setMaterial(SoldierSound *this,uint param_1)

{
  uint uStack0000001c;
  int local_20 [8];
  
  uStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref25world13MovementSoundEESt20__base_value_compareIjS5_St4lessIjEESaIS6_EE4findIjEENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,m_triggerToSound,&stack0x0000001c);
  if (local_20[0] != m_triggerToSound + 4) {
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(local_20[0] + 0x10);
  }
  this[0x52] = (SoldierSound)0x1;
  return;
}


