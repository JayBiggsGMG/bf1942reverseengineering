/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::getTextureInfo
 * Entry: 0022f400
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::getTextureInfo(dice::ref2::rend::ITexture*, std::string&,
   unsigned int&) */

void __thiscall
dice::ref2::rend::TextureManager::getTextureInfo
          (TextureManager *this,ITexture *param_1,string *param_2,uint *param_3)

{
  int *piVar4;
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar3;
  int iVar8;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x7a125);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x7a127);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x7a126);
      if (piVar4 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 0x38))();
        uVar2 = (**(code **)(*piVar4 + 0x34))(piVar4);
        uVar3 = (**(code **)(*piVar4 + 0x30))(piVar4);
        formatString((char *)asStack_38,"%dx%dx%d",uVar3,uVar2,uVar1);
        std::string::assign(param_2,asStack_38);
        std::string::~string(asStack_38);
        iVar5 = (**(code **)(*piVar4 + 0x34))(piVar4);
        iVar6 = (**(code **)(*piVar4 + 0x30))(piVar4);
        iVar7 = (**(code **)(*piVar4 + 0x38))(piVar4);
        (**(code **)(*piVar4 + 0x10))(piVar4);
        iVar8 = getBitSize();
        *param_3 = (uint)(iVar8 * iVar7 * iVar6 * iVar5) >> 3;
      }
    }
    else {
      uVar1 = (**(code **)(*piVar4 + 0x2c))();
      uVar2 = (**(code **)(*piVar4 + 0x2c))(piVar4);
      formatString((char *)asStack_44,"%dx%dx6",uVar2,uVar1);
      std::string::assign(param_2,asStack_44);
      std::string::~string(asStack_44);
      iVar5 = (**(code **)(*piVar4 + 0x2c))(piVar4);
      iVar6 = (**(code **)(*piVar4 + 0x2c))(piVar4);
      (**(code **)(*piVar4 + 0x10))(piVar4);
      iVar7 = getBitSize();
      *param_3 = ((uint)(iVar7 * iVar6 * iVar5) >> 3) * 6;
    }
  }
  else {
    uVar1 = (**(code **)(*piVar4 + 0x34))();
    uVar2 = (**(code **)(*piVar4 + 0x30))(piVar4);
    formatString((char *)asStack_50,"%dx%d",uVar2,uVar1);
    std::string::assign(param_2,asStack_50);
    std::string::~string(asStack_50);
    iVar5 = (**(code **)(*piVar4 + 0x34))(piVar4);
    iVar6 = (**(code **)(*piVar4 + 0x30))(piVar4);
    (**(code **)(*piVar4 + 0x10))(piVar4);
    iVar7 = getBitSize();
    *param_3 = (uint)(iVar7 * iVar6 * iVar5) >> 3;
  }
  return;
}


