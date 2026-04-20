/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Thread::start
 * Entry: 003a5798
 * Naming: semantic
 */


/* dice::ref2::Thread::start(char const*, dice::ref2::Thread::Priority) */

undefined8 __thiscall dice::ref2::Thread::start(Thread *this,char *param_1,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [16];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  uVar2 = _CreateThread(0,0,FUN_003a563c,this,0,(ulonglong)*(uint *)(this + 4) + 4);
  **(undefined4 **)(this + 4) = uVar2;
  piVar1 = *(int **)(this + 4);
  if (*piVar1 == 0) {
    *(undefined1 *)(piVar1 + 2) = 0;
    return 0;
  }
  *(undefined1 *)(piVar1 + 2) = 1;
  if (param_3 == 2) goto LAB_003a58d8;
  uVar3 = 0;
  if (param_3 < 2) {
    if (param_3 == 0) {
      uVar3 = 0xfffffffffffffff1;
    }
    else if (param_3 < 0) {
LAB_003a5868:
      std::string::string(asStack_e0,"");
      std::string::string(asStack_d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_e0,0,asStack_d4);
      std::operator<<(aoStack_98,"unknown thread priority");
      Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_d4);
      std::string::~string(asStack_e0);
    }
    else {
      uVar3 = 0xffffffffffffffff;
    }
  }
  else if (param_3 == 4) {
    uVar3 = 0xf;
  }
  else {
    if (3 < param_3) goto LAB_003a5868;
    uVar3 = 1;
  }
  _SetThreadPriority(**(undefined4 **)(this + 4),uVar3);
LAB_003a58d8:
  if (param_1 != (char *)0x0) {
    std::string::string(asStack_c8,param_1);
    Profiler::registerThread(profiler,**(uint **)(this + 4),(*(uint **)(this + 4))[1],asStack_c8);
    std::string::~string(asStack_c8);
  }
  return 1;
}


