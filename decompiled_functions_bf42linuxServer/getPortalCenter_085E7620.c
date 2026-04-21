// Original: getPortalCenter
// Cleaned: getPortalCenter
// Address: 0x085E7620


/* dice::bf::ai::AITemplateCover::getPortalCenter(unsigned int) const */

int __thiscall dice::bf::ai::AITemplateCover::getPortalCenter(AITemplateCover *this,uint param_1)

{
  return *(int *)(*(int *)(this + 0x18) + 8) + param_1 * 0xc;
}

