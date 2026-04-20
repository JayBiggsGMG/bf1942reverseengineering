/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::init
 * Entry: 004fc5dc
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::init(dice::ref2::menu::Ref2System*) */

void __thiscall dice::bf::menu::ServerInfo::init(ServerInfo *this,Ref2System *param_1)

{
  *(Ref2System **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(menuManager + 0x24);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(menuManager + 0x28);
  return;
}


