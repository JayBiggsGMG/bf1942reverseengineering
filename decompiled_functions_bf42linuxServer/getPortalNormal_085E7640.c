// Original: getPortalNormal
// Cleaned: getPortalNormal
// Address: 0x085E7640


/* dice::bf::ai::AITemplateCover::getPortalNormal(unsigned int) const */

int __thiscall dice::bf::ai::AITemplateCover::getPortalNormal(AITemplateCover *this,uint param_1)

{
  return *(int *)(*(int *)(this + 0x18) + 0xc) + param_1 * 0xc;
}

