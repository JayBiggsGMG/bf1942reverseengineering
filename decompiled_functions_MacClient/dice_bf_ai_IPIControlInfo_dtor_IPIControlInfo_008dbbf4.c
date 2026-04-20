/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIControlInfo::~IPIControlInfo
 * Entry: 008dbbf4
 * Naming: semantic
 */


/* dice::bf::ai::IPIControlInfo::~IPIControlInfo() */

void __thiscall dice::bf::ai::IPIControlInfo::~IPIControlInfo(IPIControlInfo *this)

{
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIControlInfo *)0x0) {
    if (s_pool == 8) {
      if (DAT_00a95d4c == (IPIControlInfo *)0x0) {
        DAT_00a95d4c = this + -4;
        DAT_00a95d50 = DAT_00a95d4c;
      }
      else {
        *(IPIControlInfo **)DAT_00a95d50 = this + -4;
        DAT_00a95d50 = *(IPIControlInfo **)DAT_00a95d50;
      }
      *(int *)DAT_00a95d50 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


