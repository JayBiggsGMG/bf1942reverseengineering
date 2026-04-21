/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::doCaching
 * Entry: 00242538
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::doCaching(dice::ref2::io::IAsyncMultiStream*, int&, __bool8)
    */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlock::doCaching
          (PCDX8VertexBlock *this,int *param_1,int *param_2,char param_4)

{
  char cVar2;
  undefined8 uVar1;
  int local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_180 = 0;
  cVar2 = (**(code **)(*(int *)this + 0x68))(this,&local_180,0,0);
  if (cVar2 == '\0') {
    std::string::string(asStack_17c,"");
    std::string::string(asStack_170,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_17c,0,asStack_170);
    std::operator<<(aoStack_138,"doCaching1");
    Debug::~Debug(aDStack_158);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
    uVar1 = 0;
  }
  else if (local_180 == 0) {
    std::string::string(asStack_164,"");
    std::string::string(asStack_170,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_164,0,asStack_170);
    std::operator<<(aoStack_a0,"doCaching2");
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_170);
    std::string::~string(asStack_164);
    uVar1 = 0;
  }
  else {
    if (param_4 == '\0') {
      (**(code **)(*param_1 + 0x1c))(param_1,local_180,*param_2,*(undefined4 *)(this + 0x1c));
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1,local_180,*param_2,*(undefined4 *)(this + 0x1c));
    }
    uVar1 = 1;
    *param_2 = *param_2 + *(int *)(this + 0x1c);
  }
  return uVar1;
}


