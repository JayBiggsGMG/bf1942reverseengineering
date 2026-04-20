/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::doCachingOld
 * Entry: 002426d4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::doCachingOld(dice::ref2::io::IStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlock::doCachingOld(PCDX8VertexBlock *this,int *param_1,char param_3)

{
  char cVar2;
  undefined8 uVar1;
  int local_170;
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  local_170 = 0;
  cVar2 = (**(code **)(*(int *)this + 0x68))(this,&local_170,0,0);
  if (cVar2 == '\0') {
    std::string::string(asStack_16c,"");
    std::string::string(asStack_160,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_16c,0,asStack_160);
    std::operator<<(aoStack_128,"doCachingOld1");
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_160);
    std::string::~string(asStack_16c);
    uVar1 = 0;
  }
  else if (local_170 == 0) {
    std::string::string(asStack_154,"");
    std::string::string(asStack_160,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_154,0,asStack_160);
    std::operator<<(aoStack_90,"doCachingOld2");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_160);
    std::string::~string(asStack_154);
    uVar1 = 0;
  }
  else {
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,local_170,*(undefined4 *)(this + 0x1c));
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,local_170,*(undefined4 *)(this + 0x1c));
    }
    (**(code **)(*(int *)this + 0x6c))(this);
    uVar1 = 1;
  }
  return uVar1;
}


