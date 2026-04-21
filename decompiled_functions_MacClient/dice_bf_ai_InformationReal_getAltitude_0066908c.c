/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationReal::getAltitude
 * Entry: 0066908c
 * Naming: semantic
 */


/* dice::bf::ai::InformationReal::getAltitude() */

double __thiscall dice::bf::ai::InformationReal::getAltitude(InformationReal *this)

{
  undefined8 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  dVar5 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,uVar1);
  iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  pfVar3 = (float *)(**(code **)(**(int **)(this + 0x20) + 0x1c))();
  iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  dVar6 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                            ((double)*pfVar3,(double)*(float *)(iVar2 + 8));
  dVar6 = (double)(float)((double)*(float *)(iVar4 + 4) - dVar6);
  if (dVar6 < dVar5) {
    dVar5 = dVar6;
  }
  return dVar5;
}


