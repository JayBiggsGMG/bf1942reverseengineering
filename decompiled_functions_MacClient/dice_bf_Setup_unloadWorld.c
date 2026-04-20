/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::unloadWorld
 * Entry: 005dca98
 * Naming: semantic
 */


/* dice::bf::Setup::unloadWorld() */

undefined8 __thiscall dice::bf::Setup::unloadWorld(Setup *this)

{
  undefined8 uVar1;
  int *piVar2;
  
  if (this[0xd8] == (Setup)0x0) {
    uVar1 = 0;
  }
  else {
    this[0xd8] = (Setup)0x0;
    if (game != (int *)0x0) {
      (**(code **)(*game + 0x14))();
    }
    if (ref2::fx::mySky != (Sky *)0x0) {
      ref2::fx::Sky::closeSky(ref2::fx::mySky);
    }
    piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 8))
                              (ref2::world::objectManager,&DAT_0000c35b);
    (**(code **)(*piVar2 + 0xe0))();
    if (game != (int *)0x0) {
      (**(code **)(*game + 0x18))();
      (**(code **)(*game + 4))();
    }
    uVar1 = 1;
  }
  return uVar1;
}


