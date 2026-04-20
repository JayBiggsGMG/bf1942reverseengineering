/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::setControlPointName
 * Entry: 0082499c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::setControlPointName(std::string) */

void __thiscall
dice::ref2::world::ControlPointTemplate::setControlPointName
          (ControlPointTemplate *this,string *param_2)

{
  std::string::operator=((string *)(this + 0x234),param_2);
  return;
}


