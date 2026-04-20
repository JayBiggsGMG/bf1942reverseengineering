/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::SnowParticle::initVertexMem
 * Entry: 0035afb0
 * Naming: semantic
 */


/* dice::ref2::fx::SnowParticle::initVertexMem(int) */

void __thiscall dice::ref2::fx::SnowParticle::initVertexMem(SnowParticle *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  string asStack_40 [12];
  string asStack_34 [52];
  
  std::string::string(asStack_40,"");
  std::string::string(asStack_34,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_40,0,0,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  uVar2 = (**(code **)(*rend::renderer + 0x1c))
                    (rend::renderer,2,PointSpriteVertex::m_format,param_1);
  iVar1 = *(int *)(this + 0x20);
  if (*(int **)(iVar1 + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x158) + 4))();
    *(undefined4 *)(iVar1 + 0x158) = 0;
  }
  *(undefined4 *)(iVar1 + 0x158) = uVar2;
  (**(code **)(*rend::renderer + 0x18))();
  *(undefined4 *)(*(int *)(this + 0x20) + 0x164) = 0x14;
  *(int *)(*(int *)(this + 0x20) + 0x160) = param_1;
  return;
}


