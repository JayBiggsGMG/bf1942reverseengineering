/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SonarObjectTemplate::SonarObjectTemplate
 * Entry: 0015f0b4
 * Naming: semantic
 */


/* dice::ref2::world::SonarObjectTemplate::SonarObjectTemplate() */

void __thiscall
dice::ref2::world::SonarObjectTemplate::SonarObjectTemplate(SonarObjectTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_009684c8;
  *(undefined ***)(this + 4) = &PTR_addRef_00968528;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00968584;
  *(float *)(this + 400) = 50.0;
  this[0x194] = (SonarObjectTemplate)0x0;
  this[0x195] = (SonarObjectTemplate)0x0;
  return;
}


