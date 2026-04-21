// Original: getAimControls
// Cleaned: getAimControls
// Address: 0x085E57A0


/* dice::bf::ai::AITemplateControlInfo::getAimControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo::getAimControls(AITemplateControlInfo *this)

{
  return 1 << ((byte)*(undefined4 *)(this + 0x58) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 0x5c) & 0x1f);
}

