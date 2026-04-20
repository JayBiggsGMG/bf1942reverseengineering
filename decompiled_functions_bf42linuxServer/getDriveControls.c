// Original: getDriveControls
// Cleaned: getDriveControls
// Address: 0x085E5780


/* dice::bf::ai::AITemplateControlInfo::getDriveControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo::getDriveControls(AITemplateControlInfo *this)

{
  return 1 << ((byte)*(undefined4 *)(this + 0x50) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x54) & 0x1f);
}

