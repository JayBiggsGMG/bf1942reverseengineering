/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationDummy::getAltitude
 * Entry: 008dc850
 * Naming: semantic
 */


/* dice::bf::ai::InformationDummy::getAltitude() */

double __thiscall dice::bf::ai::InformationDummy::getAltitude(InformationDummy *this)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))
                            (ref2::geom::terrainBase,(longlong)(int)this + 0x3c);
  dVar2 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                            ((double)*(float *)(this + 0x3c),(double)*(float *)(this + 0x44));
  if ((double)(float)((double)*(float *)(this + 0x40) - dVar2) < dVar1) {
    dVar1 = (double)(float)((double)*(float *)(this + 0x40) - dVar2);
  }
  return dVar1;
}


