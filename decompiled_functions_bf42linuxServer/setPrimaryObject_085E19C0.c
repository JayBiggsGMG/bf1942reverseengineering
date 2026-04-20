// Original: setPrimaryObject
// Cleaned: setPrimaryObject
// Address: 0x085E19C0


/* dice::bf::ai::AIObjectSecondaryShared::setPrimaryObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::setPrimaryObject
          (AIObjectSecondaryShared *this,AIObject *param_1)

{
  *(AIObject **)(this + 0x3c) = param_1;
  return;
}

