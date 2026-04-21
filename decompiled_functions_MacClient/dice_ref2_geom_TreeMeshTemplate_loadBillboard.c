/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::loadBillboard
 * Entry: 00333a04
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::loadBillboard() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::loadBillboard(TreeMeshTemplate *this)

{
  char *pcVar1;
  undefined4 uVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  if (this[0xdc] != (TreeMeshTemplate)0x0) {
    (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0);
    pcVar1 = (char *)(**(code **)(*treeRenderer + 100))();
    std::operator+(asStack_30,pcVar1);
    std::operator+(asStack_24,asStack_30,(longlong)(int)this + 0xb8);
    uVar2 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_24);
    if (*(int **)(this + 0x174) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x174) + 4))();
      *(undefined4 *)(this + 0x174) = 0;
    }
    *(undefined4 *)(this + 0x174) = uVar2;
    std::string::~string(asStack_24);
    std::string::~string(asStack_30);
    (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0xffffffff);
  }
  return;
}


