// Original: getLookControls
// Cleaned: getLookControls
// Address: 0x085E57C0


/* dice::bf::ai::AITemplateControlInfo::getLookControls() */

uint __thiscall dice::bf::ai::AITemplateControlInfo::getLookControls(AITemplateControlInfo *this)

{
  return 1 << ((byte)*(undefined4 *)(this + 0x60) & 0x1f) |
         1 << ((byte)*(undefined4 *)(this + 100) & 0x1f);
}

