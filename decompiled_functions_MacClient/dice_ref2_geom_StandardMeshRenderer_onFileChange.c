/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::onFileChange
 * Entry: 0032822c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::onFileChange(std::string const&, unsigned long) */

void dice::ref2::geom::StandardMeshRenderer::onFileChange(string *param_1,ulong param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*rend::renderer + 0x144))(rend::renderer,10);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1 + 0x8c))(param_1);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x94))(param_1);
  }
  return;
}


