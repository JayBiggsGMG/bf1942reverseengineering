/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initTextureManager
 * Entry: 005c1270
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initTextureManager() */

undefined8 dice::bf::RenderSetup::initTextureManager(void)

{
  char cVar1;
  int *local_20 [8];
  
  local_20[0] = (int *)0x0;
  cVar1 = ref2::SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>::
          create((SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>
                  *)local_20,(uint)7.14673e-40);
  if (cVar1 != '\0') {
    (**(code **)(*ref2::rend::textureManager + 0x38))(ref2::rend::textureManager,local_20[0]);
  }
  cVar1 = ref2::SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>::
          create((SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>
                  *)local_20,(uint)7.14672e-40);
  if (cVar1 != '\0') {
    (**(code **)(*ref2::rend::textureManager + 0x38))(ref2::rend::textureManager,local_20[0]);
  }
  cVar1 = ref2::SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>::
          create((SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>
                  *)local_20,(uint)7.14668e-40);
  if (cVar1 != '\0') {
    (**(code **)(*ref2::rend::textureManager + 0x38))(ref2::rend::textureManager,local_20[0]);
  }
  cVar1 = ref2::SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>::
          create((SmartItf<dice::ref2::rend::ITextureHandler,dice::ref2::rend::IID_ITextureHandler>
                  *)local_20,(uint)7.14669e-40);
  if (cVar1 != '\0') {
    (**(code **)(*ref2::rend::textureManager + 0x38))(ref2::rend::textureManager,local_20[0]);
  }
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 4))();
  }
  return 1;
}


