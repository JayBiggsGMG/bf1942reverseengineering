/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::~StrategicMap
 * Entry: 00654488
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::~StrategicMap() */

void __thiscall dice::bf::ai::StrategicMap::~StrategicMap(StrategicMap *this)

{
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  std::string::~string((string *)this);
  return;
}


