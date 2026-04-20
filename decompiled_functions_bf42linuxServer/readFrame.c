// Original: readFrame
// Cleaned: readFrame
// Address: 0x081B1730


/* dice::ref2::world::Camera::readFrame(float) */

float dice::ref2::world::Camera::readFrame(float param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_stack_00000008;
  float in_stack_0000000c;
  int *local_17c;
  int local_16c [4];
  int *local_15c [4];
  _List_node *local_14c [4];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_17c = *(int **)(in_stack_00000008 + 0x1e0);
  if ((int *)*local_17c == local_17c) {
    std::string::string((string *)local_13c,"",(allocator *)local_14c);
    std::string::string((string *)local_15c,"",(allocator *)local_16c);
    Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_13c);
    std::operator<<(local_11c,"trace buffer size 0.");
    Debug::~Debug(local_12c);
    LOCK();
    piVar1 = (int *)((int)local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    local_17c = *(int **)(in_stack_00000008 + 0x1e0);
  }
  local_17c = (int *)*local_17c;
  local_15c[0] = *(int **)(in_stack_00000008 + 0x1e0);
  if (local_17c != local_15c[0]) {
    do {
      local_16c[0] = *local_17c;
      if (((int *)local_16c[0] == local_15c[0]) ||
         (in_stack_0000000c <= *(float *)(local_16c[0] + 0x14))) break;
      local_14c[0] = (_List_node *)*local_15c[0];
      piVar1 = *(int **)(local_14c[0] + 4);
      iVar2 = *(int *)local_14c[0];
      *piVar1 = iVar2;
      *(int **)(iVar2 + 4) = piVar1;
      std::
      __simple_alloc<std::_List_node<dice::ref2::world::Camera::Frame>,std::__default_alloc_template<true,0>>
      ::deallocate(local_14c[0],1);
      local_17c = (int *)**(undefined4 **)(in_stack_00000008 + 0x1e0);
      local_15c[0] = *(int **)(in_stack_00000008 + 0x1e0);
    } while (local_17c != local_15c[0]);
  }
  fVar3 = (float)local_17c[3];
  fVar4 = (float)local_17c[4];
  piVar1 = (int *)*local_17c;
  if (piVar1 == local_15c[0]) {
    *(int *)param_1 = local_17c[2];
    *(float *)((int)param_1 + 4) = fVar3;
    *(float *)((int)param_1 + 8) = fVar4;
  }
  else {
    fVar5 = (float)piVar1[3];
    fVar6 = (float)piVar1[4];
    fVar7 = (in_stack_0000000c - (float)local_17c[5]) / ((float)piVar1[5] - (float)local_17c[5]);
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    fVar8 = 1.0 - fVar7;
    *(float *)param_1 = (float)piVar1[2] * fVar7 + (float)local_17c[2] * fVar8;
    *(float *)((int)param_1 + 4) = fVar5 * fVar7 + fVar3 * fVar8;
    *(float *)((int)param_1 + 8) = fVar4 * fVar8 + fVar7 * fVar6;
  }
  return param_1;
}

