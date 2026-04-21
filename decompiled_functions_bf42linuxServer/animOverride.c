// Original: animOverride
// Cleaned: animOverride
// Address: 0x0826A9B0


/* dice::ref2::world::ActiveKitPartTemplate::animOverride(std::string&, std::string&, int, int)
   const */

char __thiscall
dice::ref2::world::ActiveKitPartTemplate::animOverride
          (ActiveKitPartTemplate *this,string *param_1,string *param_2,int param_3,int param_4)

{
  int iVar1;
  ActiveKitPartTemplate *pAVar2;
  char cVar3;
  
  if ((param_4 & 0x6010U) == 0x4000) {
    iVar1 = std::string::compare((char *)(this + 0x1c4));
    cVar3 = iVar1 != 0;
    if ((bool)cVar3) {
      std::string::assign(param_1);
    }
    pAVar2 = this + 0x1c8;
  }
  else if ((param_3 & 0x40U) == 0) {
    if ((param_3 & 0x20U) == 0) {
      iVar1 = std::string::compare((char *)(this + 0x1bc));
      cVar3 = iVar1 != 0;
      if ((bool)cVar3) {
        std::string::assign(param_1);
      }
      pAVar2 = this + 0x1c0;
    }
    else {
      iVar1 = std::string::compare((char *)(this + 0x1cc));
      cVar3 = iVar1 != 0;
      if ((bool)cVar3) {
        std::string::assign(param_1);
      }
      pAVar2 = this + 0x1d0;
    }
  }
  else {
    iVar1 = std::string::compare((char *)(this + 0x1d4));
    cVar3 = iVar1 != 0;
    if ((bool)cVar3) {
      std::string::assign(param_1);
    }
    pAVar2 = this + 0x1d8;
  }
  iVar1 = std::string::compare((char *)pAVar2);
  if (iVar1 != 0) {
    cVar3 = cVar3 + '\x02';
    std::string::assign(param_2);
  }
  return cVar3;
}

