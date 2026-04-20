// Original: getSettingsPath
// Cleaned: getSettingsPath
// Address: 0x080CF980


/* dice::bf::Setup::getSettingsPath() const */

Setup * __thiscall dice::bf::Setup::getSettingsPath(Setup *this)

{
  char cVar1;
  Setup *pSVar2;
  
  cVar1 = useOverlayPath(this);
  if (cVar1 == '\0') {
    pSVar2 = this + 0x3e0;
  }
  else {
    pSVar2 = this + 0x420;
  }
  return pSVar2;
}

