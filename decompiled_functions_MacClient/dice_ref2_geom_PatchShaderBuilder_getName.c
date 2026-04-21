/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::getName
 * Entry: 002edd2c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::getName() */

undefined * dice::ref2::geom::PatchShaderBuilder::getName(void)

{
  if (DAT_009c3868 == '\0') {
    std::string::string((string *)&DAT_009c384c,"PatchTerrain");
    ___register_global_object(&DAT_009c384c,std::string::~string,&DAT_009c3858);
    DAT_009c3868 = '\x01';
  }
  return &DAT_009c384c;
}


