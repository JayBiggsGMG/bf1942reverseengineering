// Original: init
// Cleaned: init
// Address: 0x081EF940


/* dice::ref2::world::ObjTemplFxModule::init() */

int dice::ref2::world::ObjTemplFxModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  Particle::initMemory();
  Emitter::initMemory();
  EffectBundle::initMemory();
  SpriteParticleNew::initMemory();
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::objTempFxList);
  std::string::string((string *)local_2c,"EffectBundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_EffectBundleTemplate,local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    local_2c[0] = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Emitter",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_EmitterTemplate,(string *)local_4c,local_2c[0]);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"LensFlare",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_LensFlareTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Light",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_LightTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Particle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ParticleTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"SpriteParticle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_SpriteParticleNewTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return 1;
}

