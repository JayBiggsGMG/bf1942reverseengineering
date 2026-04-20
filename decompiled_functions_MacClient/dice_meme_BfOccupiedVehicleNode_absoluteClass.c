/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleNode::absoluteClass
 * Entry: 005fe2a0
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleNode::absoluteClass() */

undefined4 * dice::meme::BfOccupiedVehicleNode::absoluteClass(void)

{
  if (DAT_00a92bd8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92bb8,"dice::meme::BfOccupiedVehicleNode");
    DAT_00a92bb8 = &PTR__ClassTemplate_00971e98;
    ___register_global_object
              (&DAT_00a92bb8,
               ClassTemplate<dice::meme::BfOccupiedVehicleNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92bc8);
    DAT_00a92bd8 = '\x01';
  }
  return &DAT_00a92bb8;
}


