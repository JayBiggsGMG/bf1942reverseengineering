/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::done
 * Entry: 004fdf9c
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::done() */

void __thiscall dice::bf::menu::ServerInfo::done(ServerInfo *this)

{
  undefined4 uVar1;
  
  uVar1 = InternetMenu::getServerList(*(InternetMenu **)(this + 8));
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(*(int *)(this + 0x10) + 0xc);
  return;
}


