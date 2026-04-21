/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getDC
 * Entry: 005c9c88
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getDC() */

undefined8 __thiscall dice::bf::RenderSetup::getDC(RenderSetup *this)

{
  undefined8 uVar1;
  undefined4 uVar3;
  int iVar4;
  longlong lVar2;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (this[0x28] == (RenderSetup)0x0) {
    uVar3 = (**(code **)(**(int **)(setup + 0x90) + 0x3c))();
    *(undefined4 *)(this + 0xc) = uVar3;
    iVar4 = _GetWindowDC();
    *(int *)(this + 0x10) = iVar4;
    if (iVar4 == 0) {
      this[0x28] = (RenderSetup)0x0;
      uVar1 = 0;
    }
    else {
      if (DAT_0093f990 != '\0') {
        DAT_0093f990 = '\0';
        lVar2 = _CreateFontA(0xc,0,0,0,700,0,0,0);
        *(int *)(this + 0x14) = (int)lVar2;
        if (lVar2 == 0) {
          std::string::string(asStack_158,"");
          std::string::string(asStack_164,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_164);
          std::operator<<(aoStack_90,"Failed to bind font");
          ref2::Debug::~Debug(aDStack_b0);
          std::string::~string(asStack_164);
          std::string::~string(asStack_158);
        }
        else {
          iVar4 = _SelectObject(*(undefined4 *)(this + 0x10));
          if (iVar4 == 0) {
            std::string::string(asStack_170,"");
            std::string::string(asStack_164,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_170,0,asStack_164);
            std::operator<<(aoStack_128,"Failed to selectobject");
            ref2::Debug::~Debug(aDStack_148);
            std::string::~string(asStack_164);
            std::string::~string(asStack_170);
          }
        }
      }
      _GetClientRect(*(undefined4 *)(this + 0xc),(longlong)(int)this + 0x18);
      uVar1 = 1;
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 8;
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 0x1e;
      this[0x28] = (RenderSetup)0x1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


