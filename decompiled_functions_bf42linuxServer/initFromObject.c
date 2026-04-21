// Original: initFromObject
// Cleaned: initFromObject
// Address: 0x085E4C60


/* dice::bf::ai::AITemplateArmament::initFromObject(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AITemplateArmament::initFromObject(AITemplateArmament *this,IObject *param_1)

{
  traverseObjects(this,param_1);
  this[4] = (AITemplateArmament)0x1;
  return;
}

