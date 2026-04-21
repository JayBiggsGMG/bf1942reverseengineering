/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::initNetworkableComp
 * Entry: 00154968
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::initNetworkableComp() */

void __thiscall
dice::ref2::world::PlayerControlObject::initNetworkableComp(PlayerControlObject *this)

{
  int *piVar1;
  string *this_00;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x4c);
  if (*(int *)(this + 0x50) == 0) {
    SimpleObject::initNetworkableComp((SimpleObject *)this);
  }
  else if (piVar1 != (int *)0x0) {
    this_00 = (string *)(**(code **)(*piVar1 + 0x54))(piVar1);
    iVar2 = std::string::compare(this_00,"");
    if (iVar2 != 0) {
      setNetworkableComp((IObject *)this,(uint)5.46604e-41);
    }
  }
  return;
}


