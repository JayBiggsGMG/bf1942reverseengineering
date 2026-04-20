// Original: fallBackAnimOverride
// Cleaned: fallBackAnimOverride
// Address: 0x0826A930


/* dice::ref2::world::ActiveKitPartTemplate::fallBackAnimOverride(std::string&, int, int) const */

bool __thiscall
dice::ref2::world::ActiveKitPartTemplate::fallBackAnimOverride
          (ActiveKitPartTemplate *this,string *param_1,int param_2,int param_3)

{
  int iVar1;
  ActiveKitPartTemplate *pAVar2;
  
  pAVar2 = this + 0x1b0;
  if ((param_3 & 0x6010U) != 0x4000) {
    if ((param_2 & 0x40U) == 0) {
      if ((param_2 & 0x20U) == 0) {
        pAVar2 = this + 0x1ac;
      }
      else {
        pAVar2 = this + 0x1b4;
      }
    }
    else {
      pAVar2 = this + 0x1b8;
    }
  }
  iVar1 = std::string::compare((char *)pAVar2);
  if (iVar1 != 0) {
    std::string::assign(param_1);
  }
  return iVar1 != 0;
}

