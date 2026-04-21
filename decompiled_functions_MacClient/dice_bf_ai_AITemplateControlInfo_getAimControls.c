/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::getAimControls
 * Entry: 00664148
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::getAimControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo::getAimControls(AITemplateControlInfo *this)

{
  return 1 << (*(uint *)(this + 0x58) & 0x3f) | 1 << (*(uint *)(this + 0x5c) & 0x3f);
}


