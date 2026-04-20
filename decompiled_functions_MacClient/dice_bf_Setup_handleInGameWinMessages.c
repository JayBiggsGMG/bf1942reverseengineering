/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::handleInGameWinMessages
 * Entry: 005d13ec
 * Naming: semantic
 */


/* dice::bf::Setup::handleInGameWinMessages() */

void __thiscall dice::bf::Setup::handleInGameWinMessages(Setup *this)

{
  RenderSetup *pRVar1;
  int *piVar2;
  char cVar4;
  int iVar3;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  
  pRVar1 = *(RenderSetup **)(this + 0x21c);
  while( true ) {
    iVar3 = _PeekMessageA(auStack_50,0,0,0,3);
    if (iVar3 == 0) {
      if ((g_activateRenderingDevice != '\0') &&
         (g_activateRenderingDevice = '\0', pRVar1[0xe9] != (RenderSetup)0x0)) {
        piVar2 = *(int **)(this + 0x90);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x2c))(piVar2,1);
          (**(code **)(**(int **)(this + 0x90) + 0x3c))();
          _SetForegroundWindow();
        }
        (**(code **)(*ref2::rend::renderer + 0x1c0))(ref2::rend::renderer,1);
        RenderSetup::setPauseRenderering(pRVar1,0);
      }
      return;
    }
    cVar4 = getFullScreen(this);
    if ((cVar4 != '\0') && (this[0x220] != (Setup)0x0)) {
      if (local_4c == 0xf) {
        g_activateRenderingDevice = '\x01';
      }
      if (local_4c == 0x1c) {
        if (local_48 != 0) {
          g_activateRenderingDevice = '\x01';
        }
      }
      else if (local_4c == 6) {
        if (local_48 != 0) {
          g_activateRenderingDevice = '\x01';
        }
      }
      else if (((local_4c == 5) && (local_48 != 4)) && (local_48 != 1)) {
        g_activateRenderingDevice = '\x01';
      }
    }
    if (local_4c == 0x12) break;
    _TranslateMessage(auStack_50);
    _DispatchMessageA(auStack_50);
  }
  if (*(RenderSetup **)(this + 0x21c) != (RenderSetup *)0x0) {
    RenderSetup::setPauseRenderering(*(RenderSetup **)(this + 0x21c),1);
  }
  this[0xd9] = (Setup)0x1;
  return;
}


