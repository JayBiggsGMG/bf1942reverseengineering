/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::AIObjectCover
 * Entry: 0065a434
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::AIObjectCover(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateCover*) */

void __thiscall
dice::bf::ai::AIObjectCover::AIObjectCover
          (AIObjectCover *this,AIObject *param_1,AITemplateCover *param_2)

{
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectCover_009429b4;
  *(AITemplateCover **)(this + 8) = param_2;
  return;
}


