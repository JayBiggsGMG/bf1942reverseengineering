/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::createGeometry
 * Entry: 002efe84
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::createGeometry() */

longlong __thiscall
dice::ref2::geom::PatchTerrainTemplate::createGeometry(PatchTerrainTemplate *this)

{
  PatchTerrain *this_00;
  int iVar2;
  char cVar5;
  longlong lVar1;
  int *piVar3;
  undefined4 uVar4;
  string asStack_20 [32];
  
  this_00 = operator_new(0x1a8);
  lVar1 = (longlong)(int)this_00;
  if (lVar1 != 0) {
    PatchTerrain::PatchTerrain(this_00,this);
  }
  iVar2 = rend::getATIVersion();
  this[0x90] = SUB41((iVar2 - 1U << (int)LZCOUNT(iVar2 - 1U ^ 2)) >> 0x1f,0);
  cVar5 = PatchTerrain::init(this_00);
  if (cVar5 == '\0') {
    if (this_00 != (PatchTerrain *)0x0) {
      (**(code **)(*(int *)this_00 + 0x90))(lVar1);
    }
    lVar1 = 0;
  }
  else {
    DAT_009c38d0 = this_00;
    std::string::string(asStack_20,"PatchTerrain");
    piVar3 = (int *)(**(code **)(*rend::shaderManager + 0x28))(rend::shaderManager,asStack_20);
    if (*(int **)(this + 0x98) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x98) + 4))();
      *(undefined4 *)(this + 0x98) = 0;
    }
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 8))(piVar3,0xebaf3bf9);
      *(undefined4 *)(this + 0x98) = uVar4;
    }
    std::string::~string(asStack_20);
    if (*(undefined4 **)(this + 0x98) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(this + 0x98))();
    }
    if (this_00 != (PatchTerrain *)0x0) {
      lVar1 = lVar1 + 4;
    }
  }
  return lVar1;
}


