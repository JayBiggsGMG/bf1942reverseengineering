/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::build
 * Entry: 00320fe0
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::build() */

undefined8 __thiscall dice::ref2::geom::ParticleSystemTemplate::build(ParticleSystemTemplate *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  string asStack_30 [12];
  string asStack_24 [36];
  
  if (this[0x24] == (ParticleSystemTemplate)0x0) {
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
    this[0x3c] = (ParticleSystemTemplate)0x0;
    iVar1 = std::string::compare((string *)(this + 0x578),"");
    if (iVar1 != 0) {
      (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0);
      std::string::string(asStack_30,"texture/");
      std::operator+(asStack_24,asStack_30,(longlong)(int)this + 0x578);
      uVar2 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_24);
      *(undefined4 *)(this + 0x59c) = uVar2;
      std::string::~string(asStack_24);
      std::string::~string(asStack_30);
      (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0xffffffff);
      piVar3 = *(int **)(this + 0x59c);
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0x7a126);
      if (piVar3 == (int *)0x0) {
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
        uVar2 = (**(code **)(*piVar3 + 0x38))();
        *(undefined4 *)(this + 0x588) = uVar2;
      }
    }
    this[0x24] = (ParticleSystemTemplate)0x1;
  }
  return 1;
}


