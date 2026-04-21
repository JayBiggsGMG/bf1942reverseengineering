// Original: ~AILandingZone
// Cleaned: AILandingZone
// Address: 0x08641DB0


/* dice::bf::ai::AILandingZone::~AILandingZone() */

void __thiscall dice::bf::ai::AILandingZone::~AILandingZone(AILandingZone *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x14);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

