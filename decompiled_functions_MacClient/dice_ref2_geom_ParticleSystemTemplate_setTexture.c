/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::setTexture
 * Entry: 003211ec
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::setTexture(std::string const&) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setTexture(ParticleSystemTemplate *this,string *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  if (this[0x24] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  if (*(int **)(this + 0x59c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x59c) + 4))();
  }
  (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0);
  std::string::string(asStack_30,"texture/");
  std::operator+(asStack_24,asStack_30,param_1);
  uVar1 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_24);
  *(undefined4 *)(this + 0x59c) = uVar1;
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0xffffffff);
  piVar2 = *(int **)(this + 0x59c);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a126);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(this + 0x588) == 0) {
        this[0x584] = (ParticleSystemTemplate)0x0;
        this[0x585] = (ParticleSystemTemplate)0x0;
      }
      else {
        this[0x584] = (ParticleSystemTemplate)0x1;
        this[0x585] = (ParticleSystemTemplate)0x1;
      }
    }
    else {
      this[0x584] = (ParticleSystemTemplate)0x1;
      this[0x585] = (ParticleSystemTemplate)0x0;
      uVar1 = (**(code **)(*piVar2 + 0x38))();
      *(undefined4 *)(this + 0x588) = uVar1;
    }
    std::string::assign((string *)(this + 0x578),param_1);
  }
  return;
}


