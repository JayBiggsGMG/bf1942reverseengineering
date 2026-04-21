/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObjectiveTemplate::queryImplementation
 * Entry: 0081d010
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObjectiveTemplate::queryImplementation(unsigned int) */

CompositeObjectiveTemplate * __thiscall
dice::ref2::world::CompositeObjectiveTemplate::queryImplementation
          (CompositeObjectiveTemplate *this,uint param_1)

{
  if (((param_1 != 0x94bd) && (param_1 != 0x947e)) && (param_1 != 37999)) {
    this = (CompositeObjectiveTemplate *)0x0;
  }
  return this;
}


