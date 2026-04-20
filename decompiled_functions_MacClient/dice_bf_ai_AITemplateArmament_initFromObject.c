/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateArmament::initFromObject
 * Entry: 00663738
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateArmament::initFromObject(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AITemplateArmament::initFromObject(AITemplateArmament *this,IObject *param_1)

{
  traverseObjects(this,param_1);
  this[4] = (AITemplateArmament)0x1;
  return;
}


