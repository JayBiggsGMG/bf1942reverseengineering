/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObstacleTemplate::~ObstacleTemplate
 * Entry: 00826014
 * Naming: semantic
 */


/* dice::ref2::world::ObstacleTemplate::~ObstacleTemplate() */

void __thiscall dice::ref2::world::ObstacleTemplate::~ObstacleTemplate(ObstacleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_009683e0;
  *(undefined ***)(this + 4) = &PTR_addRef_00968440;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0096849c;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


