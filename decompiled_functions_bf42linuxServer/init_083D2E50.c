// Original: init
// Cleaned: init
// Address: 0x083D2E50


/* dice::ref2::geom::PatchTerrainModule::init() */

int dice::ref2::geom::PatchTerrainModule::init(EVP_PKEY_CTX *ctx)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,
             (list *)&(anonymous_namespace)::geomPatchTerrainList);
  return 1;
}

