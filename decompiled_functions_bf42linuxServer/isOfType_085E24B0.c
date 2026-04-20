// Original: isOfType
// Cleaned: isOfType
// Address: 0x085E24B0


/* dice::bf::ai::AIObjectShared::isOfType(dice::bf::ai::InformationType) const */

uint __thiscall dice::bf::ai::AIObjectShared::isOfType(AIObjectShared *this,byte param_2)

{
  return *(int *)(*(int *)(this + 0x30) + 8) >> (param_2 & 0x1f) & 1;
}

