/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectPriorityCalculator::queryInterface
 * Entry: 0082cf70
 * Naming: semantic
 */


/* dice::ref2::world::ObjectPriorityCalculator::queryInterface(unsigned int) const */

ObjectPriorityCalculator * __thiscall
dice::ref2::world::ObjectPriorityCalculator::queryInterface
          (ObjectPriorityCalculator *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &UNK_0000c37e)) {
    this = (ObjectPriorityCalculator *)0x0;
  }
  return this;
}


