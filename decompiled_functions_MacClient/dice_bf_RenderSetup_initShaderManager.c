/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initShaderManager
 * Entry: 005c13a4
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initShaderManager() */

undefined8 dice::bf::RenderSetup::initShaderManager(void)

{
  char cVar1;
  int *local_20 [8];
  
  local_20[0] = (int *)0x0;
  cVar1 = ref2::SmartItf<dice::ref2::rend::IShaderHandler,dice::ref2::rend::IID_IShaderHandler>::
          create((SmartItf<dice::ref2::rend::IShaderHandler,dice::ref2::rend::IID_IShaderHandler> *)
                 local_20,(uint)16113.999);
  if (cVar1 != '\0') {
    (**(code **)(*ref2::rend::shaderManager + 0x18))(ref2::rend::shaderManager,local_20[0]);
  }
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 4))();
  }
  return 1;
}


