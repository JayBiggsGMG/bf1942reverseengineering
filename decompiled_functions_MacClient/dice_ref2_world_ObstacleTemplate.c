/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObstacleTemplate::ObstacleTemplate
 * Entry: 00153638
 * Naming: semantic
 */


/* dice::ref2::world::ObstacleTemplate::ObstacleTemplate() */

void __thiscall dice::ref2::world::ObstacleTemplate::ObstacleTemplate(ObstacleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_009683e0;
  *(undefined ***)(this + 4) = &PTR_addRef_00968440;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0096849c;
  *(float *)(this + 400) = 5.0;
  return;
}


