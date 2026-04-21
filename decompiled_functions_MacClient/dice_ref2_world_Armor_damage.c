/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::damage
 * Entry: 00533f74
 * Naming: semantic
 */


/* dice::ref2::world::Armor::damage(float) */

void __thiscall dice::ref2::world::Armor::damage(Armor *this,float param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  if ((this[0x110] != (Armor)0x1) &&
     (iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar1 != 0)) {
    dVar2 = (double)(float)((double)*(float *)(this + 0x38) - dVar2);
    if (dVar2 <= 0.0010000000474974513) {
      dVar2 = 0.0;
    }
    status(this,(float)dVar2);
    *(float *)(this + 0x38) = (float)dVar2;
  }
  return;
}


