/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initInputDevices
 * Entry: 005d61f0
 * Naming: semantic
 */


/* dice::bf::Setup::initInputDevices() */

undefined8 __thiscall dice::bf::Setup::initInputDevices(Setup *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ThreadedInput *this_00;
  int *piVar4;
  int local_e0;
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  undefined1 auStack_98 [152];
  
  local_e0 = 0x3f;
  if (this[0x2c2] != (Setup)0x0) {
    local_e0 = 2;
  }
  handleInGameWinMessages(this);
  while( true ) {
    iVar1 = (**(code **)(**(int **)(this + 0x90) + 0x3c))();
    iVar2 = _GetFocus();
    if (iVar2 == iVar1) break;
    handleInGameWinMessages(this);
    if (this[0xd9] != (Setup)0x0) {
      return 0;
    }
  }
  piVar4 = &local_e0;
  (**(code **)(*ref2::io::inputDeviceManager + 0xc))();
  if (local_e0 == 0) {
    iVar1 = 0;
    do {
      if (4 < iVar1) {
        return 0;
      }
      _Sleep(500);
      handleInGameWinMessages(this);
      while( true ) {
        iVar2 = (**(code **)(**(int **)(this + 0x90) + 0x3c))();
        iVar3 = _GetFocus();
        if (iVar3 == iVar2) break;
        handleInGameWinMessages(this);
        if (this[0xd9] != (Setup)0x0) {
          return 0;
        }
      }
      (**(code **)(*ref2::io::inputDeviceManager + 0xc))();
      iVar1 = iVar1 + 1;
    } while( true );
  }
  this_00 = operator_new(0x4c);
  if (this_00 != (ThreadedInput *)0x0) {
    ThreadedInput::ThreadedInput(this_00,_g_simulationFps,(int)piVar4);
  }
  *(ThreadedInput **)(this + 0x1a8) = this_00;
  if (this_00 == (ThreadedInput *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_dc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_dc);
    ref2::formatString((char *)asStack_c4,"Failed to create mThreadedInput");
    std::operator<<(auStack_98,asStack_c4);
    std::string::~string(asStack_c4);
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_dc);
    std::string::~string(asStack_d0);
    return 0;
  }
  *(float *)(this + 0x110) = 1.0 / *(float *)(this_00 + 0x1c);
  return 1;
}


