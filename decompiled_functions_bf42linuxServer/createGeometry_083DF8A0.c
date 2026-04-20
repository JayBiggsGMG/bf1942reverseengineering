// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083DF8A0


/* dice::ref2::geom::PatchTerrainTemplate::createGeometry() */

uint __thiscall dice::ref2::geom::PatchTerrainTemplate::createGeometry(PatchTerrainTemplate *this)

{
  PatchTerrain *this_00;
  int iVar1;
  uint uVar2;
  
  this_00 = operator_new(0x1a0);
  PatchTerrain::PatchTerrain(this_00,this);
  iVar1 = PatchTerrain::init(this_00,(EVP_PKEY_CTX *)this);
  if ((char)iVar1 == '\0') {
    if (this_00 != (PatchTerrain *)0x0) {
      (**(code **)(*(int *)this_00 + 0x90))(this_00);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(this_00 + 4) & (this_00 == (PatchTerrain *)0x0) - 1;
    terrainActive = this_00;
  }
  return uVar2;
}

