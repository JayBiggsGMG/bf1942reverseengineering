// Original: AIObjectPhysical
// Cleaned: AIObjectPhysical
// Address: 0x085DD170


/* dice::bf::ai::AIObjectPhysical::AIObjectPhysical(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplatePhysical*) */

void __thiscall
dice::bf::ai::AIObjectPhysical::AIObjectPhysical
          (AIObjectPhysical *this,AIObject *param_1,AITemplatePhysical *param_2)

{
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectPhysical_0870e868;
  *(AITemplatePhysical **)(this + 8) = param_2;
  return;
}

