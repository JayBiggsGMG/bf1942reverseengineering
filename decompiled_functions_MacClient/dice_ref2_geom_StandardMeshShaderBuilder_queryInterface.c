/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::queryInterface
 * Entry: 00868fc8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::queryInterface(unsigned int) const */

StandardMeshShaderBuilder * __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::queryInterface
          (StandardMeshShaderBuilder *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a149)) &&
     ((char *)param_1 != "2bf4menu14CustomGameMenu22scrollUpCustomGameListEv")) {
    this = (StandardMeshShaderBuilder *)0x0;
  }
  return this;
}


