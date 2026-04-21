/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::updateConsole
 * Entry: 008c71fc
 * Naming: semantic
 */


/* dice::bf::Setup::updateConsole() */

void __thiscall dice::bf::Setup::updateConsole(Setup *this)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  
  if (this[0x618] != (Setup)0x0) {
    this[0x618] = (Setup)0x0;
    (**(code **)(*ref2::io::remoteConsole + 0x8c))
              (ref2::io::remoteConsole,(longlong)(int)this + 0x60c);
  }
  cVar3 = getConsoleOverlay(this);
  if (cVar3 != '\0') {
    while( true ) {
      if ((ref2::io::InputHandler::mNumConsoleKeys == 0) &&
         (ref2::io::InputHandler::mHead == ref2::io::InputHandler::mTail)) {
        cVar3 = '\0';
      }
      else {
        if (0xff < ref2::io::InputHandler::mHead) {
          ref2::io::InputHandler::mHead = 0;
        }
        uVar2 = (ulonglong)ref2::io::InputHandler::mNumConsoleKeys;
        iVar1 = ref2::io::InputHandler::mHead + 1;
        cVar3 = (&ref2::io::InputHandler::mConsoleBuffer)[ref2::io::InputHandler::mHead];
        ref2::io::InputHandler::mNumConsoleKeys = (uint)(uVar2 - 1);
        ref2::io::InputHandler::mHead = iVar1;
        if ((longlong)(uVar2 - 1) < 0) {
          ref2::io::InputHandler::mNumConsoleKeys = 0;
        }
      }
      if (cVar3 == '\0') break;
      if (((cVar3 != -0x59) && (cVar3 != '~')) && (cVar3 != '`')) {
        (**(code **)(*ref2::io::mainConsole + 0x14))(ref2::io::mainConsole,cVar3);
      }
    }
  }
  return;
}


