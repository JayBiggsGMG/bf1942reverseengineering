/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::getName
 * Entry: 00329304
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::getName() */

undefined * dice::ref2::geom::StandardMeshShaderBuilder::getName(void)

{
  if (DAT_009c71b8 == '\0') {
    std::string::string((string *)&DAT_009c71a0,"StandardMesh");
    ___register_global_object(&DAT_009c71a0,std::string::~string,&DAT_009c71ac);
    DAT_009c71b8 = '\x01';
  }
  return &DAT_009c71a0;
}


