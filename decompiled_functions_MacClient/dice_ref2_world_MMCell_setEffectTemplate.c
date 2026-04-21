/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MMCell::setEffectTemplate
 * Entry: 00535580
 * Naming: semantic
 */


/* dice::ref2::world::MMCell::setEffectTemplate(std::string, float) */

void dice::ref2::world::MMCell::setEffectTemplate(void)

{
  int iVar1;
  pair apStack_28 [40];
  
  iVar1 = (**(code **)(*objectTemplateManager + 0x1c))();
  if (iVar1 != 0) {
    std::
    __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
    ::insert_one(apStack_28);
  }
  return;
}


