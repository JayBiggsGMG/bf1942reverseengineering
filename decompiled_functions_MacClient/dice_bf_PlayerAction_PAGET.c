/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerAction::PAGET
 * Entry: 008915c0
 * Naming: semantic
 */


/* dice::bf::PlayerAction::PAGET(dice::ref2::io::PlayerInputMap, dice::ref2::io::PlayerInput&) const
    */

void __thiscall dice::bf::PlayerAction::PAGET(PlayerAction *this,ulonglong param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  ostream *poVar5;
  ulonglong uVar6;
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  iVar2 = (int)param_2;
  if (iVar2 + -8 < 0x20) {
    uVar6 = 1;
    uVar4 = FUN_007a4828(0,1,param_2);
    uVar1 = *(uint *)(this + 0xc);
    *(uint *)(param_3 + 0xe0) = *(uint *)(param_3 + 0xe0) | (uint)uVar6;
    uVar1 = uVar1 & 1 << (iVar2 - 8U & 0x3f);
    *(uint *)(param_3 + 0xdc) = *(uint *)(param_3 + 0xdc) | uVar4;
    if ((0x36 < (param_2 & 0xffffffff)) || (iVar2 < 0)) {
      std::string::string(asStack_1a0,"");
      std::string::string(asStack_194,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_1a0,0,asStack_194);
      poVar5 = std::operator<<(aoStack_150,"2 setInput out of range: ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar2);
      poVar5 = std::operator<<(poVar5,". Max is: ");
      std::ostream::operator<<(poVar5,0x37);
      ref2::Debug::~Debug(aDStack_170);
      std::string::~string(asStack_194);
      std::string::~string(asStack_1a0);
    }
    if ((param_2 & 0xffffffff) < 0x37) {
      bVar3 = (*(uint *)(param_3 + 0xe0) & uVar6) != 0 || (*(uint *)(param_3 + 0xdc) & uVar4) != 0;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *(float *)(param_3 + (int)((param_2 & 0xffffffff) << 2)) =
           (float)((double)CONCAT44(0x43300000,(-uVar1 | uVar1) >> 0x1f) - 4503599627370496.0);
    }
  }
  else {
    uVar6 = 1;
    uVar4 = FUN_007a4828(0,1,param_2);
    uVar1 = *(uint *)(this + 0x10);
    *(uint *)(param_3 + 0xe0) = *(uint *)(param_3 + 0xe0) | (uint)uVar6;
    uVar1 = uVar1 & 1 << (iVar2 - 0x28U & 0x3f);
    *(uint *)(param_3 + 0xdc) = *(uint *)(param_3 + 0xdc) | uVar4;
    if ((0x36 < (param_2 & 0xffffffff)) || (iVar2 < 0)) {
      std::string::string(asStack_188,"");
      std::string::string(asStack_17c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_188,0,asStack_17c);
      poVar5 = std::operator<<(aoStack_b8,"2 setInput out of range: ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar2);
      poVar5 = std::operator<<(poVar5,". Max is: ");
      std::ostream::operator<<(poVar5,0x37);
      ref2::Debug::~Debug(aDStack_d8);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_188);
    }
    if ((param_2 & 0xffffffff) < 0x37) {
      bVar3 = (*(uint *)(param_3 + 0xe0) & uVar6) != 0 || (*(uint *)(param_3 + 0xdc) & uVar4) != 0;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *(float *)(param_3 + (int)((param_2 & 0xffffffff) << 2)) =
           (float)((double)CONCAT44(0x43300000,(-uVar1 | uVar1) >> 0x1f) - 4503599627370496.0);
    }
  }
  return;
}


