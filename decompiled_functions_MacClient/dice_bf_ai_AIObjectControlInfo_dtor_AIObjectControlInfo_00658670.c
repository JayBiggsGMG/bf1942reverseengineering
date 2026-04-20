/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::~AIObjectControlInfo
 * Entry: 00658670
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::~AIObjectControlInfo() */

void __thiscall dice::bf::ai::AIObjectControlInfo::~AIObjectControlInfo(AIObjectControlInfo *this)

{
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  if (this != (AIObjectControlInfo *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a954f4 == (AIObjectControlInfo *)0x0) {
        DAT_00a954f4 = this + -4;
        DAT_00a954f8 = DAT_00a954f4;
      }
      else {
        *(AIObjectControlInfo **)DAT_00a954f8 = this + -4;
        DAT_00a954f8 = *(AIObjectControlInfo **)DAT_00a954f8;
      }
      *(int *)DAT_00a954f8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


