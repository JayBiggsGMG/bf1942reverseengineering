/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getCamera
 * Entry: 001a4ce0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getCamera() */

undefined4 __thiscall dice::ref2::world::ObjectManager::getCamera(ObjectManager *this)

{
  int *piVar1;
  int iVar2;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (*(int *)(this + 0xe8) == 0) {
    std::string::string(asStack_190,"Camera");
    std::string::string(asStack_184,"ObjectManagerCamera");
    piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x4c))
                              (objectTemplateManager,asStack_190,asStack_184);
    std::string::~string(asStack_184);
    std::string::~string(asStack_190);
    if (piVar1 == (int *)0x0) {
      std::string::string(asStack_178,"");
      std::string::string(asStack_16c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_178,0,asStack_16c);
      std::operator<<(aoStack_128,"can\'t create camera object template!");
      Debug::~Debug(aDStack_148);
      std::string::~string(asStack_16c);
      std::string::~string(asStack_178);
    }
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    *(int *)(this + 0xe8) = iVar2;
    if (iVar2 == 0) {
      std::string::string(asStack_160,"");
      std::string::string(asStack_16c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_160,0,asStack_16c);
      std::operator<<(aoStack_90,"can\'t create camera object!");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_16c);
      std::string::~string(asStack_160);
    }
    (**(code **)(**(int **)(this + 0xe8) + 0x24))(*(int **)(this + 0xe8),0,0x800);
    (**(code **)(**(int **)(this + 0xe8) + 0xc))();
    std::string::string(asStack_154,"Camera");
    (**(code **)(**(int **)(this + 0xe8) + 0x2c))(*(int **)(this + 0xe8),asStack_154);
    std::string::~string(asStack_154);
  }
  return *(undefined4 *)(this + 0xe8);
}


