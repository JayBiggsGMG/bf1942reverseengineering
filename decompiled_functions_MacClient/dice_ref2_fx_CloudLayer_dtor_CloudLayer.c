/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::~CloudLayer
 * Entry: 0035871c
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::~CloudLayer() */

void __thiscall dice::ref2::fx::CloudLayer::~CloudLayer(CloudLayer *this)

{
  if (*(int **)(this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x80) + 4))();
  }
  if (*(int **)(this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x6c) + 4))();
  }
  std::string::~string((string *)(this + 0xc));
  std::string::~string((string *)this);
  return;
}


