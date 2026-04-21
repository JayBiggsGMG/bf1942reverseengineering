// Original: isOfType
// Cleaned: isOfType
// Address: 0x085E0500


/* dice::bf::ai::AIObjectReal::isOfType(dice::bf::ai::InformationType) const */

uint __thiscall dice::bf::ai::AIObjectReal::isOfType(AIObjectReal *this,byte param_2)

{
  return *(int *)(*(int *)(this + 0x38) + 8) >> (param_2 & 0x1f) & 1;
}

