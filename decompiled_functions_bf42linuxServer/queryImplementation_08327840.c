// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08327840


/* dice::ref2::world::ProjectileTemplate::queryImplementation(unsigned int) */

ProjectileTemplate * __thiscall
dice::ref2::world::ProjectileTemplate::queryImplementation(ProjectileTemplate *this,uint param_1)

{
  ProjectileTemplate *pPVar1;
  
  if (param_1 != CID_ProjectileTemplate) {
    pPVar1 = (ProjectileTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pPVar1;
  }
  return this;
}

