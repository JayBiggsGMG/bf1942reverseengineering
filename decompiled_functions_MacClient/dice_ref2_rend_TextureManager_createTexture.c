/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::createTexture
 * Entry: 0022efd4
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::createTexture(std::string const&,
   dice::ref2::rend::ITextureInfo*, dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::createTexture
          (TextureManager *this,string *param_1,ITextureInfo *param_2,ITexture *param_3)

{
  int iVar3;
  undefined8 uVar1;
  int *piVar4;
  char cVar5;
  undefined8 uVar2;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  TextureManager *local_34;
  string asStack_30 [48];
  
  iVar3 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
  if (iVar3 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
  }
  if (this[0x39] == (TextureManager)0x0) {
    uVar1 = 1;
  }
  std::string::string(asStack_30,param_1);
  local_40 = (**(code **)(*(int *)param_2 + 0x10))(param_2);
  __ZNKSt14__tree_deleterISt4pairIKN4dice4ref24rend13TextureFormatES4_ESt20__base_value_compareIS4_S4_St4lessIS4_EESaIS6_EE4findIS4_EENSM_18__generic_iteratorILu7__bool80EEERKT_
            (&local_34,this + 100,&local_40);
  if (local_34 != this + 0x68) {
    local_40 = *(undefined4 *)(local_34 + 0x10);
  }
  piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a12f);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a130);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a131);
      if (piVar4 == (int *)0x0) {
        std::string::~string(asStack_30);
        uVar1 = 0;
      }
      else {
        uVar7 = (**(code **)(*piVar4 + 0x18))();
        uVar1 = (**(code **)(*renderer + 0xbc))(renderer,uVar7,uVar1,local_40,1,asStack_30);
        std::string::~string(asStack_30);
      }
    }
    else {
      uVar1 = (**(code **)(*piVar4 + 0x18))();
      uVar7 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      uVar6 = (**(code **)(*piVar4 + 0x20))(piVar4);
      uVar2 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
      uVar1 = (**(code **)(*renderer + 0xb8))
                        (renderer,uVar1,uVar7,uVar6,uVar2,local_40,1,asStack_30);
      std::string::~string(asStack_30);
    }
  }
  else {
    local_3c = (**(code **)(*piVar4 + 0x18))();
    local_38 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    uVar7 = 1;
    cVar5 = isPow2(local_3c);
    if ((cVar5 == '\0') || (cVar5 = isPow2(local_38), cVar5 == '\0')) {
      if (*(int *)(this + 0x44) == 5) {
        uVar7 = 0x21;
        uVar1 = 1;
      }
      else {
        if (*(int *)(this + 0x44) != 4) {
          std::string::~string(asStack_30);
          return 0;
        }
        fitToPow2(&local_3c);
        fitToPow2(&local_38);
      }
    }
    uVar6 = 0;
    if (param_3 != (ITexture *)0x0) {
      uVar6 = (**(code **)(*(int *)param_3 + 8))(param_3,0x7a125);
    }
    uVar1 = (**(code **)(*renderer + 0xb4))
                      (renderer,local_3c,local_38,uVar1,local_40,uVar7,asStack_30,uVar6);
    std::string::~string(asStack_30);
  }
  return uVar1;
}


