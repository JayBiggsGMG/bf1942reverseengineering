/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::validate
 * Entry: 00234290
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::validate(__bool8, dice::ref2::io::IStream*) */

undefined8
dice::ref2::rend::PCDX8IndexBlockMapper::validate(PCDX8IndexBlockMapper *param_1,char param_2)

{
  undefined8 uVar1;
  ostream *poVar2;
  char cVar3;
  undefined4 *puVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((((param_2 != '\0') || (*(int *)(param_1 + 0x20) != 0)) &&
      ((*(uint *)(param_1 + 0x1c) & 2) != 0)) && ((*(uint *)(param_1 + 0x1c) & 8) == 0)) {
    if ((param_2 != '\0') && (*(int *)(param_1 + 0x20) != 0)) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))();
      poVar2 = std::operator<<(aoStack_88,"cluster already created:");
      std::operator<<(poVar2,uVar1);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    if (param_2 == '\0') {
      for (puVar4 = *(undefined4 **)(param_1 + 0x28);
          puVar4 != (undefined4 *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4);
          puVar4 = puVar4 + 1) {
        (**(code **)(*(int *)*puVar4 + 0x48))((int *)*puVar4,0);
      }
      if (*(int **)(param_1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x20) + 8))();
        _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + -1;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    else {
      cVar3 = recreateIndexBuffer(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      for (puVar4 = *(undefined4 **)(param_1 + 0x28);
          puVar4 != (undefined4 *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4);
          puVar4 = puVar4 + 1) {
        (**(code **)(*(int *)*puVar4 + 0x48))((int *)*puVar4,*(undefined4 *)(param_1 + 0x20));
      }
    }
  }
  return 1;
}


