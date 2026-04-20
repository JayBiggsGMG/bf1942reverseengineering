/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::AIPlayer
 * Entry: 0066fc9c
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::AIPlayer(dice::bf::BFPlayer*) */

void __thiscall dice::bf::ai::AIPlayer::AIPlayer(AIPlayer *this,BFPlayer *param_1)

{
  float *pfVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(BFPlayer **)this = param_1;
  if (identityMatrix == (float *)0x0) {
    pfVar1 = operator_new(0x40);
    if (pfVar1 == (float *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    identityMatrix = pfVar1;
    *pfVar1 = 1.0;
    pfVar1[1] = 0.0;
    pfVar1[2] = 0.0;
    pfVar1[3] = 0.0;
    pfVar1[4] = 0.0;
    pfVar1[5] = 1.0;
    pfVar1[6] = 0.0;
    pfVar1[7] = 0.0;
    pfVar1[8] = 0.0;
    pfVar1[9] = 0.0;
    pfVar1[10] = 1.0;
    pfVar1[0xb] = 0.0;
    pfVar1[0xc] = 0.0;
    pfVar1[0xd] = 0.0;
    pfVar1[0xe] = 0.0;
    pfVar1[0xf] = 1.0;
  }
  return;
}


