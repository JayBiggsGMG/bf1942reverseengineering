/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawTextStats
 * Entry: 005ca118
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawTextStats() */

void __thiscall dice::bf::RenderSetup::drawTextStats(RenderSetup *this)

{
  char cVar3;
  int iVar2;
  undefined8 uVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  cVar3 = getDC(this);
  if (cVar3 != '\0') {
    if ((*(int *)(this + 0x14) != 0) &&
       (iVar2 = _SelectObject(*(undefined4 *)(this + 0x10)), iVar2 == 0)) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"Failed to selectobject");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    _SetBkMode(*(undefined4 *)(this + 0x10),2);
    _SetBkColor(*(undefined4 *)(this + 0x10),0);
    _SetTextColor(*(undefined4 *)(this + 0x10),0xffffff);
    uVar1 = _GetStockObject(4);
    _FillRect_Win32(*(undefined4 *)(this + 0x10),(longlong)(int)this + 0x18,uVar1);
    if (*(char *)(setup + 0x226) == '\0') {
      if (*(char *)(setup + 0x224) != '\0') {
        drawFPS();
      }
    }
    else {
      drawStats(this);
      drawFPS();
    }
    if ((((*(char *)(setup + 0x223) != '\0') || (*(char *)(setup + 0x226) != '\0')) ||
        (this[0x120] != (RenderSetup)0x0)) || (this[0x121] != (RenderSetup)0x0)) {
      drawNetworkStats();
    }
    releaseDC(this);
  }
  return;
}


