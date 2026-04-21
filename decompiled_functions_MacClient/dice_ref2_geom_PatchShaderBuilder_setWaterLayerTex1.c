/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setWaterLayerTex1
 * Entry: 002ee4bc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setWaterLayerTex1(std::string) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setWaterLayerTex1(PatchShaderBuilder *this,undefined8 param_2)

{
  char cVar8;
  int *piVar6;
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar7;
  string asStack_50 [12];
  string asStack_44 [68];
  
  cVar8 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_2,this + 0x1a8);
  if ((cVar8 == '\0') || (*(int *)(this + 0x1d0) == 0)) {
    std::string::string(asStack_50,"");
    cVar8 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_2,asStack_50);
    std::string::~string(asStack_50);
    if (cVar8 == '\0') {
      (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0);
      piVar6 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,param_2);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,0x7a125);
        std::string::string(asStack_44,"");
        uVar1 = (**(code **)(*piVar6 + 0x14))(piVar6);
        uVar2 = (**(code **)(*piVar6 + 0x10))(piVar6);
        lVar3 = (**(code **)(*piVar6 + 0x20))(piVar6);
        uVar4 = (**(code **)(*piVar6 + 0x34))(piVar6);
        uVar5 = (**(code **)(*piVar6 + 0x30))(piVar6);
        uVar7 = (**(code **)(*rend::renderer + 0xb4))
                          (rend::renderer,uVar5,uVar4,(ulonglong)(lVar3 << 0x20) >> 0x21,uVar2,uVar1
                           ,asStack_44,0);
        if (*(int **)(this + 0x1d0) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x1d0) + 4))();
          *(undefined4 *)(this + 0x1d0) = 0;
        }
        *(undefined4 *)(this + 0x1d0) = uVar7;
        std::string::~string(asStack_44);
        (**(code **)(*rend::textureManager + 0x10))
                  (rend::textureManager,param_2,*(undefined4 *)(this + 0x1d0));
        (**(code **)(*piVar6 + 4))(piVar6);
        if (*(int *)(this + 0x1d0) != 0) {
          std::string::assign((string *)(this + 0x1a8),(string *)param_2);
        }
      }
      (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0xffffffff);
    }
  }
  return;
}


