/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
 * Entry: 00891870
 * Naming: semantic
 */


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::setInput(dice::ref2::io::PlayerInputMap, float) */

void __thiscall
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
          (double param_1,Input<dice::ref2::io::PlayerInputMap,55u> *this,uint param_3)

{
  bool bVar1;
  ostream *poVar2;
  uint uVar3;
  ulonglong uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if ((0x36 < param_3) || ((int)param_3 < 0)) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    poVar2 = std::operator<<(aoStack_98,"1 setInput out of range: ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
    poVar2 = std::operator<<(poVar2,". Max is: ");
    std::ostream::operator<<(poVar2,0x37);
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  if (param_3 < 0x37) {
    uVar4 = 1;
    uVar3 = FUN_007a4828(0,1,param_3);
    bVar1 = (*(uint *)(this + 0xe0) & uVar4) != 0 || (*(uint *)(this + 0xdc) & uVar3) != 0;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(float *)(this + param_3 * 4) = (float)param_1;
  }
  return;
}


