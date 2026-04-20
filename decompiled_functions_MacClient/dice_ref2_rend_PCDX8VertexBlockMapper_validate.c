/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::validate
 * Entry: 00243178
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::validate(__bool8, dice::ref2::io::IStream*) */

undefined8
dice::ref2::rend::PCDX8VertexBlockMapper::validate(PCDX8VertexBlockMapper *param_1,char param_2)

{
  undefined8 uVar1;
  ostream *poVar2;
  char cVar3;
  undefined4 *puVar4;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if ((param_2 == '\0') && (*(int *)(param_1 + 0x28) == 0)) {
    uVar1 = 1;
  }
  else if (((*(uint *)(param_1 + 0x20) & 2) == 0) || ((*(uint *)(param_1 + 0x20) & 8) != 0)) {
    uVar1 = 0;
  }
  else {
    if ((param_2 != '\0') && (*(int *)(param_1 + 0x28) != 0)) {
      std::string::string(asStack_170,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_170,0,asStack_164);
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))();
      poVar2 = std::operator<<(aoStack_128,"cluster already created:");
      std::operator<<(poVar2,uVar1);
      Debug::~Debug(aDStack_148);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
    }
    if (param_2 == '\0') {
      for (puVar4 = *(undefined4 **)(param_1 + 0x2c);
          puVar4 != (undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
          puVar4 = puVar4 + 1) {
        (**(code **)(*(int *)*puVar4 + 0x2c))((int *)*puVar4,0);
      }
      if (*(int **)(param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 8))();
        _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + -1;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
    }
    else {
      cVar3 = recreateVertexBuffer(param_1);
      if (cVar3 == '\0') {
        std::string::string(asStack_158,"");
        std::string::string(asStack_164,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_164);
        std::operator<<(aoStack_90,"validate can\'t recreate vertexBuffer");
        Debug::~Debug(aDStack_b0);
        std::string::~string(asStack_164);
        std::string::~string(asStack_158);
        return 0;
      }
      for (puVar4 = *(undefined4 **)(param_1 + 0x2c);
          puVar4 != (undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
          puVar4 = puVar4 + 1) {
        (**(code **)(*(int *)*puVar4 + 0x2c))((int *)*puVar4,*(undefined4 *)(param_1 + 0x28));
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


