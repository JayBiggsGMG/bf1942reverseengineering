/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::reloadTextures
 * Entry: 00333954
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::reloadTextures() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::reloadTextures(TreeMeshTemplate *this)

{
  char *pcVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  pcVar1 = (char *)(**(code **)(*treeRenderer + 100))();
  std::operator+(asStack_24,pcVar1);
  std::operator+(asStack_30,asStack_24,(longlong)(int)this + 0xb8);
  std::string::~string(asStack_24);
  (**(code **)(*rend::textureManager + 0x28))(rend::textureManager,asStack_30);
  loadBillboard(this);
  std::string::~string(asStack_30);
  return;
}


