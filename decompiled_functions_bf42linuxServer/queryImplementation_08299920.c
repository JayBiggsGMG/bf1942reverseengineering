// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08299920


/* dice::ref2::world::FlagTemplate::queryImplementation(unsigned int) */

FlagTemplate * __thiscall
dice::ref2::world::FlagTemplate::queryImplementation(FlagTemplate *this,uint param_1)

{
  if ((param_1 != CID_FlagTemplate) && (param_1 != CID_ItemTemplate)) {
    this = (FlagTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return this;
}

