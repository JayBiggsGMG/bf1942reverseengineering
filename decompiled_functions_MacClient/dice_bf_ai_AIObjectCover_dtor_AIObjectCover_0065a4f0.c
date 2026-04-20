/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::~AIObjectCover
 * Entry: 0065a4f0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::~AIObjectCover() */

void __thiscall dice::bf::ai::AIObjectCover::~AIObjectCover(AIObjectCover *this)

{
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  if (this != (AIObjectCover *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a95584 == (AIObjectCover *)0x0) {
        DAT_00a95584 = this + -4;
        DAT_00a95588 = DAT_00a95584;
      }
      else {
        *(AIObjectCover **)DAT_00a95588 = this + -4;
        DAT_00a95588 = *(AIObjectCover **)DAT_00a95588;
      }
      *(int *)DAT_00a95588 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


