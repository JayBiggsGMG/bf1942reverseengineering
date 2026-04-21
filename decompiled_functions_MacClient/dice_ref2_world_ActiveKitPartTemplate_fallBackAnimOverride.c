/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::fallBackAnimOverride
 * Entry: 000c3ef4
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::fallBackAnimOverride(std::string&, int, int) const */

undefined8 __thiscall
dice::ref2::world::ActiveKitPartTemplate::fallBackAnimOverride
          (ActiveKitPartTemplate *this,string *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((((param_3 & 0x4000U) != 0) && ((param_3 & 0x10U) == 0)) && ((param_3 & 0x2000U) == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = std::string::compare((string *)(this + 0x200),"");
    if (iVar2 != 0) {
      std::string::assign(param_1,(string *)(this + 0x200));
      return 1;
    }
  }
  else if ((param_2 & 0x40U) == 0) {
    if ((param_2 & 0x20U) == 0) {
      iVar2 = std::string::compare((string *)(this + 500),"");
      if (iVar2 != 0) {
        std::string::assign(param_1,(string *)(this + 500));
        return 1;
      }
    }
    else {
      iVar2 = std::string::compare((string *)(this + 0x20c),"");
      if (iVar2 != 0) {
        std::string::assign(param_1,(string *)(this + 0x20c));
        return 1;
      }
    }
  }
  else {
    iVar2 = std::string::compare((string *)(this + 0x218),"");
    if (iVar2 != 0) {
      std::string::assign(param_1,(string *)(this + 0x218));
      return 1;
    }
  }
  return 0;
}


