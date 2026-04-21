/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::~PatchTerrainTemplate
 * Entry: 002efddc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::~PatchTerrainTemplate() */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::~PatchTerrainTemplate(PatchTerrainTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_0091e92c;
  *(undefined ***)(this + 8) = &PTR_addRef_0091e9f0;
  DAT_009c38d0 = 0;
  if (*(int **)(this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x98) + 4))();
  }
  std::string::~string((string *)(this + 0x70));
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x38));
  std::string::~string((string *)(this + 0x28));
  std::string::~string((string *)(this + 0x1c));
  std::string::~string((string *)(this + 0x10));
  operator_delete(this);
  return;
}


