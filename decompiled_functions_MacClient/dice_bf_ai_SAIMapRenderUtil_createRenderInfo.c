/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMapRenderUtil::createRenderInfo
 * Entry: 00613d18
 * Naming: semantic
 */


/* dice::bf::ai::SAIMapRenderUtil::createRenderInfo(dice::bf::ai::SAIMap*,
   dice::bf::ai::SAIMapRenderType) */

undefined4 * dice::bf::ai::SAIMapRenderUtil::createRenderInfo(SAIMap *param_1,undefined4 param_2)

{
  undefined4 *puVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar4;
  void *pvVar5;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  puVar3 = operator_new(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    std::string::string(asStack_174,"");
    std::string::string(asStack_168,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_174,0,asStack_168);
    std::operator<<(aoStack_120,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_168);
    std::string::~string(asStack_174);
  }
  *puVar3 = param_1;
  puVar3[1] = param_2;
  std::string::string(asStack_180,"");
  uVar1 = SAIMap::getMapDimensionY(param_1);
  uVar2 = SAIMap::getMapDimensionX(param_1);
  uVar4 = (**(code **)(*ref2::rend::renderer + 0xb4))
                    (ref2::rend::renderer,uVar2,uVar1,1,1,2,asStack_180,0);
  puVar3[3] = uVar4;
  std::string::~string(asStack_180);
  if (puVar3[3] == 0) {
    operator_delete(puVar3);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    pvVar5 = operator_new(0x38);
    if (pvVar5 == (void *)0x0) {
      std::string::string(asStack_15c,"");
      std::string::string(asStack_150,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_15c,0,asStack_150);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_150);
      std::string::~string(asStack_15c);
    }
    else {
      local_188 = 0.0;
      local_184 = 0.0;
      local_190 = 0.5;
      local_18c = 0.5;
      ref2::rend::OverlayTexture::OverlayTexture
                ((OverlayTexture *)0x3fe99999a0000000,pvVar5,puVar3[3],&local_188,&local_190,1);
    }
    puVar3[2] = pvVar5;
  }
  return puVar3;
}


