/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::initNetworkableComp
 * Entry: 000dcdd0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::initNetworkableComp() */

void __thiscall dice::ref2::world::BFSoldier::initNetworkableComp(BFSoldier *this)

{
  string *this_00;
  int iVar1;
  
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    this_00 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x54))();
    iVar1 = std::string::compare(this_00,"");
    if (iVar1 != 0) {
      setNetworkableComp((IObject *)this,(uint)5.46548e-41);
    }
  }
  return;
}


