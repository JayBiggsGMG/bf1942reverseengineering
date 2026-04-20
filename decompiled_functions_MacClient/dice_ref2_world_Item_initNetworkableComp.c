/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::initNetworkableComp
 * Entry: 000f2a58
 * Naming: semantic
 */


/* dice::ref2::world::Item::initNetworkableComp() */

void __thiscall dice::ref2::world::Item::initNetworkableComp(Item *this)

{
  string *this_00;
  int iVar1;
  
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    this_00 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x54))();
    iVar1 = std::string::compare(this_00,"");
    if (iVar1 != 0) {
      setNetworkableComp((IObject *)this,(uint)5.46576e-41);
    }
  }
  return;
}


