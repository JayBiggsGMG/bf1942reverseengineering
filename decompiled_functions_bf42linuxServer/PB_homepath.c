// Original: PB_homepath
// Cleaned: PB::homepath
// Address: 0x080DF370


undefined1 * PB_homepath(void)

{
  char cVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  cVar1 = dice::bf::Setup::useOverlayPath(dice::bf::setup);
  if (cVar1 == '\0') {
    puVar2 = (undefined1 *)PB_basepath();
    return puVar2;
  }
  piVar3 = (int *)dice::bf::Setup::getOverlayPath(dice::bf::setup);
  *(undefined1 *)(*piVar3 + *(int *)(*piVar3 + -0xc)) = std::string::_Rep::_S_terminal;
  strncpy(PB_homepath::buffer,(char *)*piVar3,0x1ff);
  PB_homepath::buffer[0x1ff] = 0;
  return PB_homepath::buffer;
}

