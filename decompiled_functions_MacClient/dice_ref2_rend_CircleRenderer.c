/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::CircleRenderer::CircleRenderer
 * Entry: 002472a4
 * Naming: semantic
 */


/* dice::ref2::rend::CircleRenderer::CircleRenderer(unsigned int, __bool8) */

void __thiscall
dice::ref2::rend::CircleRenderer::CircleRenderer
          (CircleRenderer *this,undefined8 param_2,CircleRenderer param_3)

{
  undefined4 uVar1;
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  *(undefined ***)this = &PTR__CircleRenderer_009151f0;
  *(int *)(this + 4) = (int)param_2;
  this[8] = param_3;
  if (renderer == (int *)0x0) {
    std::string::string(asStack_e0,"");
    std::string::string(asStack_d4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_e0,0,asStack_d4);
    std::operator<<(aoStack_90,"Renderer not initialized");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_d4);
    std::string::~string(asStack_e0);
  }
  std::string::string(asStack_c8,"");
  std::string::string(asStack_bc,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_c8,0,0,asStack_bc);
  std::string::~string(asStack_bc);
  std::string::~string(asStack_c8);
  uVar1 = (**(code **)(*renderer + 0x1c))(renderer,2,DAT_009151e0,param_2);
  *(undefined4 *)(this + 0xc) = uVar1;
  (**(code **)(*renderer + 0x18))();
  return;
}


