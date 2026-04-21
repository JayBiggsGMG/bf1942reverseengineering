/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::getDriveControls
 * Entry: 0066591c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::getDriveControls() */

uint __thiscall
dice::bf::ai::AITemplateControlInfo3d::getDriveControls(AITemplateControlInfo3d *this)

{
  return 1 << (*(uint *)(this + 0x110) & 0x3f) | 1 << (*(uint *)(this + 0x10c) & 0x3f) |
         1 << (*(uint *)(this + 0x50) & 0x3f) | 1 << (*(uint *)(this + 0x54) & 0x3f);
}


