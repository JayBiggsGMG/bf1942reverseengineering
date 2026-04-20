// Original: getDriveControls
// Cleaned: getDriveControls
// Address: 0x085E6300


/* dice::bf::ai::AITemplateControlInfo3d::getDriveControls() */

uint __thiscall
dice::bf::ai::AITemplateControlInfo3d::getDriveControls(AITemplateControlInfo3d *this)

{
  return 1 << ((byte)*(undefined4 *)(this + 0x50) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x54) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x10c) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x110) & 0x1f);
}

