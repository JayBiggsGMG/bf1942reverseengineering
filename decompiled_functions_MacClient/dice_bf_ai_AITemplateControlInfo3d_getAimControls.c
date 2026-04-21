/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::getAimControls
 * Entry: 00665950
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::getAimControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo3d::getAimControls(AITemplateControlInfo3d *this)

{
  return 1 << (*(uint *)(this + 0x118) & 0x3f) | 1 << (*(uint *)(this + 0x114) & 0x3f) |
         1 << (*(uint *)(this + 0x58) & 0x3f) | 1 << (*(uint *)(this + 0x5c) & 0x3f);
}


