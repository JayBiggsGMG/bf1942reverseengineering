// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08373A20


/* dice::ref2::(anonymous namespace)::ConsoleClass382::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass382::executeObjectMethod(ConsoleClass382 *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)(this + 0x1c) == 5) {
    fVar1 = **(float **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    fVar4 = **(float **)(this + 0x2c);
    this[0xa0] = (ConsoleClass382)0x0;
    Profiler::enableGraphForTimer(profiler,fVar1,fVar2,fVar3,fVar4);
  }
  return 0;
}

