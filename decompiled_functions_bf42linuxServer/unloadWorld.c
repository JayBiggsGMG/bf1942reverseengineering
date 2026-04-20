// Original: unloadWorld
// Cleaned: unloadWorld
// Address: 0x080CD740


/* dice::bf::Setup::unloadWorld() */

undefined4 __thiscall dice::bf::Setup::unloadWorld(Setup *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (this[0x94] == (Setup)0x0) {
    uVar1 = 0;
  }
  else {
    this[0x94] = (Setup)0x0;
    if (game != (int *)0x0) {
      this = (Setup *)(**(code **)(*game + 0x14))(game);
    }
    piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 8))
                              (ref2::world::objectManager,ref2::world::IID_IObjectManagerForImpl,
                               this,this);
    (**(code **)(*piVar2 + 0xe0))(piVar2);
    if (game != (int *)0x0) {
      (**(code **)(*game + 0x18))(game);
      (**(code **)(*game + 4))(game);
    }
    uVar1 = 1;
  }
  return uVar1;
}

