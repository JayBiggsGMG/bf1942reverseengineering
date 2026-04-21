/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setNameTagDistance
 * Entry: 005dcec0
 * Naming: semantic
 */


/* dice::bf::Setup::setNameTagDistance(float, float) */

void __thiscall dice::bf::Setup::setNameTagDistance(Setup *this,float param_1,float param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)param_2;
  dVar2 = (double)param_1;
  dVar1 = (double)(**(code **)(*game + 200))();
  if (dVar1 < dVar2) {
    dVar2 = (double)(**(code **)(*game + 200))();
  }
  dVar1 = (double)(**(code **)(*game + 0xcc))();
  if (dVar1 < dVar3) {
    dVar3 = (double)(**(code **)(*game + 0xcc))();
  }
  Nametags::setNameTagDistance(*(Nametags **)(this + 0x100),(float)dVar2,(float)dVar3);
  return;
}


