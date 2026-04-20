// Original: init
// Cleaned: init
// Address: 0x0817D380


/* dice::ref2::world::BFMaterialSystemModule::init() */

int dice::ref2::world::BFMaterialSystemModule::init(EVP_PKEY_CTX *ctx)

{
  undefined1 *this;
  
  this = mainConsoleObjects;
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,
             (list *)&(anonymous_namespace)::BFMaterialManagerList);
  Armor::initMemory((Armor *)this);
  return 1;
}

