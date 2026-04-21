/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setFlareTexture
 * Entry: 000c25ac
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setFlareTexture(std::string, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setFlareTexture
          (LensFlareTemplate *this,undefined8 param_2,int param_3)

{
  int *piVar1;
  char cVar3;
  int iVar2;
  string asStack_40 [12];
  string asStack_34 [52];
  
  if ((-1 < param_3) && (param_3 < *(int *)(this + 0x184))) {
    if (param_3 < *(int *)(this + 0x17c)) {
      param_3 = param_3 * 4;
      cVar3 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_
                        ((ulonglong)*(uint *)(*(int *)(this + 0x178) + param_3) + 0xc);
      if (cVar3 == '\0') {
        std::string::string(asStack_40,"texture/");
        std::operator+(asStack_34,asStack_40,param_2);
        iVar2 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_34);
        piVar1 = *(int **)(*(int *)(this + 0x178) + param_3);
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))();
          *piVar1 = 0;
        }
        *piVar1 = iVar2;
        std::string::~string(asStack_34);
        std::string::~string(asStack_40);
        std::string::assign((string *)(*(int *)(*(int *)(this + 0x178) + param_3) + 0xc),
                            (string *)param_2);
      }
    }
  }
  return;
}


