/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::setTexture
 * Entry: 000c1d8c
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::setTexture(std::string) */

void __thiscall dice::ref2::world::WheelTrackDB::setTexture(WheelTrackDB *this,string *param_2)

{
  string asStack_20 [32];
  
  if (*(int *)(this + 4) != 0) {
    std::string::string(asStack_20,param_2);
    (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4),asStack_20);
    std::string::~string(asStack_20);
  }
  return;
}


