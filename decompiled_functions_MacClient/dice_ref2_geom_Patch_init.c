/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Patch::init
 * Entry: 002e0528
 * Naming: semantic
 */


/* dice::ref2::geom::Patch::init(unsigned int, unsigned int, char const*) */

void __thiscall dice::ref2::geom::Patch::init(Patch *this,uint param_1,uint param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string asStack_40 [12];
  string asStack_34 [52];
  
  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_2;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
    *(undefined4 *)(this + 0x14) = 0;
    if (*(int **)(this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
      *(undefined4 *)(this + 0x14) = 0;
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  piVar1 = (int *)0x0;
  if (param_3 != (char *)0x0) {
    std::string::string(asStack_40,param_3);
    piVar1 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_40);
    std::string::~string(asStack_40);
    std::string::string(asStack_34,"defaultTexture");
    iVar2 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_34);
    std::string::~string(asStack_34);
    if ((ulonglong)(LZCOUNT((int)piVar1 - iVar2) << 0x20) >> 0x25 != 0) {
      piVar1 = (int *)0x0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*rend::renderer + 0xc4))(rend::renderer,piVar1);
    }
  }
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1,0x7a125);
    if (*(int **)(this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
      *(undefined4 *)(this + 0x14) = 0;
    }
    *(undefined4 *)(this + 0x14) = uVar3;
  }
  return;
}


