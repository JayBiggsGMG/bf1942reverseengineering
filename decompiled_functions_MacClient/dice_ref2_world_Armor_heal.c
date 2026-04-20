/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::heal
 * Entry: 00534028
 * Naming: semantic
 */


/* dice::ref2::world::Armor::heal(float) */

void __thiscall dice::ref2::world::Armor::heal(Armor *this,float param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)param_1;
  if (((this[0x12a] != (Armor)0x0) || (this[0x110] != (Armor)0x1)) &&
     (iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar1 != 0)) {
    dVar3 = (double)(float)((double)*(float *)(this + 0x38) + dVar2);
    if ((double)*(float *)(this + 0x3c) < (double)(float)((double)*(float *)(this + 0x38) + dVar2))
    {
      dVar3 = (double)*(float *)(this + 0x3c);
    }
    status(this,(float)dVar3);
    *(float *)(this + 0x38) = (float)dVar3;
  }
  return;
}


