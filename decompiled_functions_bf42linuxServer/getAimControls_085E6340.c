// Original: getAimControls
// Cleaned: getAimControls
// Address: 0x085E6340


/* dice::bf::ai::AITemplateControlInfo3d::getAimControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo3d::getAimControls(AITemplateControlInfo3d *this)

{
  return 1 << ((byte)*(undefined4 *)(this + 0x58) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x5c) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x114) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x118) & 0x1f);
}

