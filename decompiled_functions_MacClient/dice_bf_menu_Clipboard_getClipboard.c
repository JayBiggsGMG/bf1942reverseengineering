/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Clipboard::getClipboard
 * Entry: 004cad34
 * Naming: semantic
 */


/* dice::bf::menu::Clipboard::getClipboard() */

void __thiscall dice::bf::menu::Clipboard::getClipboard(Clipboard *this)

{
  int iVar2;
  undefined8 uVar1;
  char *pcVar3;
  uint uVar4;
  
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(this + uVar4 * 4) = 0;
  }
  iVar2 = _OpenClipboard(0);
  if (iVar2 != 0) {
    iVar2 = _IsClipboardFormatAvailable(1);
    if ((iVar2 != 0) || (iVar2 = _IsClipboardFormatAvailable(7), iVar2 != 0)) {
      uVar1 = _GetClipboardData(1);
      pcVar3 = (char *)_GlobalLock();
      std::string::assign((string *)this,pcVar3);
      _GlobalUnlock(uVar1);
    }
    _EmptyClipboard();
    _CloseClipboard();
  }
  return;
}


