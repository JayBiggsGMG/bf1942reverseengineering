/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::handleWinMessages
 * Entry: 005d132c
 * Naming: semantic
 */


/* dice::bf::Setup::handleWinMessages() */

void __thiscall dice::bf::Setup::handleWinMessages(Setup *this)

{
  char cVar1;
  
  if (*(int *)(this + 0x90) != 0) {
    handleInGameWinMessages(this);
    if (this[0xd9] != (Setup)0x0) {
      closeEngine(this,1);
                    /* WARNING: Subroutine does not return */
      _exit(-1);
    }
    cVar1 = (**(code **)(**(int **)(this + 0x90) + 0x14))();
    if (cVar1 == '\0') {
      (**(code **)(*ref2::io::inputDeviceManager + 0x1c))
                (ref2::io::inputDeviceManager,0xffffffffffffffff);
    }
    else {
      (**(code **)(*ref2::io::inputDeviceManager + 0x18))
                (ref2::io::inputDeviceManager,0xffffffffffffffff);
    }
  }
  return;
}


