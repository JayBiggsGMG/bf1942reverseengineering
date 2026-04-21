// Original: getCollisionObjects
// Cleaned: getCollisionObjects
// Address: 0x08264630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::getCollisionObjects(dice::ref2::world::ICompositeObject*, float, float) */

void dice::ref2::world::getCollisionObjects(ICompositeObject *param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  int *piVar6;
  Debug local_15c [16];
  ostream local_14c [224];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  ObjectFlagPredicator local_2c [28];
  
  ObjectFlagPredicator::ObjectFlagPredicator(local_2c,0x2000200);
  iVar2 = getRootParent(param_1);
  piVar6 = *(int **)(iVar2 + 0x60);
  if (piVar6 == (int *)0x0) {
    std::string::string((string *)&local_6c,"",(allocator *)&local_5c);
    paVar5 = (allocator *)&local_3c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)&local_4c,"",paVar5);
    Debug::Debug(local_15c,4,(string *)&local_4c,0,(string *)&local_6c,puVar4,paVar5,piVar6);
    std::operator<<(local_14c,"No physicsNodeComp!");
    Debug::~Debug(local_15c);
    LOCK();
    piVar6 = (int *)((int)local_4c + -4);
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
    }
    LOCK();
    piVar6 = (int *)((int)local_6c + -4);
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_6c + -0xc));
    }
  }
  else {
    pfVar3 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
    local_4c = param_3 * *pfVar3;
    local_48 = param_3 * pfVar3[1];
    local_44 = param_3 * pfVar3[2];
    local_3c = local_4c;
    local_38 = local_48;
    local_34 = local_44;
    iVar2 = (**(code **)(**(int **)(param_1 + 100) + 100))(*(int **)(param_1 + 100));
    if (iVar2 == CID_PointResponsePhysics) {
      pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      local_6c = *pfVar3 - local_3c;
      local_68 = pfVar3[1] - local_38;
      local_64 = pfVar3[2] - local_34;
      local_5c = local_6c;
      local_58 = local_68;
      local_54 = local_64;
      (**(code **)(*objectManager + 0x44))
                (objectManager,&local_6c,&local_3c,&objectVector,local_2c,0);
    }
    else {
      fVar1 = (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c) * _DAT_08674bac +
              _DAT_0866ebd4;
      pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      local_6c = local_3c * _DAT_086648e8;
      local_68 = local_38 * _DAT_086648e8;
      local_64 = _DAT_086648e8 * local_34;
      local_5c = *pfVar3 - local_6c;
      local_58 = pfVar3[1] - local_68;
      local_54 = pfVar3[2] - local_64;
      local_4c = local_5c;
      local_48 = local_58;
      local_44 = local_54;
      (**(code **)(*objectManager + 0x30))
                (objectManager,&local_4c,fVar1 + param_2,&objectVector,local_2c);
    }
  }
  return;
}

