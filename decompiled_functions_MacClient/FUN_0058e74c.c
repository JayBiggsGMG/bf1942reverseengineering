/*
 * Program: Battlefield 1942
 * Function: FUN_0058e74c
 * Entry: 0058e74c
 * Naming: address-based
 */


void FUN_0058e74c(void)

{
  string asStack_90 [16];
  undefined1 auStack_80 [128];
  
  if (ASL::mAppVersWithBuildStr == 0) {
    dice::ref2::formatString((char *)asStack_90," : BF1942 v0.%d",0x640);
    std::string::~string(asStack_90);
  }
  else {
    _CFStringGetCString(ASL::mAppVersWithBuildStr,auStack_80,0x80,0);
  }
  return;
}


