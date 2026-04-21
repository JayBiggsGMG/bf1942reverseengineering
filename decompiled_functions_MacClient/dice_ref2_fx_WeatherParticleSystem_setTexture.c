/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::setTexture
 * Entry: 0035b1d0
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::setTexture(unsigned int, std::string&) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::setTexture
          (WeatherParticleSystem *this,uint param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  char cVar4;
  int iVar3;
  string asStack_30 [48];
  
  cVar4 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_
                    (param_2,(ulonglong)*(uint *)(this + 0x44) + (longlong)(int)param_1 * 0xc);
  if (cVar4 == '\0') {
    std::operator+((char *)asStack_30,(string *)"texture/");
    iVar3 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_30);
    std::string::~string(asStack_30);
    if (iVar3 != 0) {
      iVar1 = *(int *)(this + 0x50);
      iVar2 = param_1 * 4;
      if (*(int **)(iVar1 + iVar2) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + iVar2) + 4))();
        *(undefined4 *)(iVar1 + iVar2) = 0;
      }
      *(int *)(iVar1 + iVar2) = iVar3;
      std::string::assign((string *)(*(int *)(this + 0x44) + (int)((longlong)(int)param_1 * 0xc)),
                          param_2);
      if (*(uint *)(this + 0x5c) <= param_1) {
        *(uint *)(this + 0x5c) = param_1 + 1;
      }
    }
  }
  return;
}


