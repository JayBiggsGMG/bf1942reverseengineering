/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::stop
 * Entry: 0021e1b8
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::stop(__bool8) */

undefined8 dice::mills::pc::BufferData::stop(int param_1)

{
  int *piVar1;
  undefined8 uVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((*(int *)(param_1 + 8) == 0) && (*(char *)(param_1 + 0xd) != '\0')) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Messed up states in sound stop");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  piVar1 = *(int **)(param_1 + 8);
  if ((piVar1 == (int *)0x0) || (*(char *)(param_1 + 0xd) == '\0')) {
    uVar2 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x3c))(piVar1,0xffffffffffffd8f0);
    (**(code **)(**(int **)(param_1 + 8) + 8))();
    *(undefined4 *)(param_1 + 8) = 0;
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  return uVar2;
}


