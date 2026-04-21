/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::getDriveControls
 * Entry: 0066412c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::getDriveControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo::getDriveControls(AITemplateControlInfo *this)

{
  return 1 << (*(uint *)(this + 0x50) & 0x3f) | 1 << (*(uint *)(this + 0x54) & 0x3f);
}


