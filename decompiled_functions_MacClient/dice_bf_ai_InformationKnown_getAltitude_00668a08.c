/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::getAltitude
 * Entry: 00668a08
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::getAltitude() */

double __thiscall dice::bf::ai::InformationKnown::getAltitude(InformationKnown *this)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))
                            (ref2::geom::terrainBase,(longlong)(int)this + 0x44);
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  dVar3 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                            ((double)*(float *)(this + 0x44),(double)*(float *)(this + 0x4c));
  dVar3 = (double)(float)((double)*(float *)(iVar1 + 4) - dVar3);
  if (dVar3 < dVar2) {
    dVar2 = dVar3;
  }
  return dVar2;
}


