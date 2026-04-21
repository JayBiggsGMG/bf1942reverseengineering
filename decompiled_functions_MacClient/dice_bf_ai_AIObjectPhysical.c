/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::AIObjectPhysical
 * Entry: 0065bb1c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::AIObjectPhysical(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplatePhysical*) */

void __thiscall
dice::bf::ai::AIObjectPhysical::AIObjectPhysical
          (AIObjectPhysical *this,AIObject *param_1,AITemplatePhysical *param_2)

{
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectPhysical_009429fc;
  *(AITemplatePhysical **)(this + 8) = param_2;
  return;
}


