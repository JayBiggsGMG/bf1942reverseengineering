/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::getLookControls
 * Entry: 00664164
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::getLookControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo::getLookControls(AITemplateControlInfo *this)

{
  return 1 << (*(uint *)(this + 0x60) & 0x3f) | 1 << (*(uint *)(this + 100) & 0x3f);
}


