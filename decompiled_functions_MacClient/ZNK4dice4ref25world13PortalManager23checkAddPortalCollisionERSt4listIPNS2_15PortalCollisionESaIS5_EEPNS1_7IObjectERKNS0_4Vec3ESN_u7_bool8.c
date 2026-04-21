/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref25world13PortalManager23checkAddPortalCollisionERSt4listIPNS2_15PortalCollisionESaIS5_EEPNS1_7IObjectERKNS0_4Vec3ESN_u7__bool8
 * Entry: 00063074
 * Naming: semantic
 */


undefined4 *
__ZNK4dice4ref25world13PortalManager23checkAddPortalCollisionERSt4listIPNS2_15PortalCollisionESaIS5_EEPNS1_7IObjectERKNS0_4Vec3ESN_u7__bool8
          (undefined8 param_1,undefined8 param_2,IObject *param_3,undefined8 param_4,
          undefined8 param_5)

{
  float fVar1;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar2;
  char cVar5;
  undefined4 *local_30;
  undefined1 auStack_2c [4];
  int local_28 [10];
  
  if (DAT_00983128 == '\0') {
    DAT_00983118 = 0.0;
    DAT_0098311c = 0.0;
    DAT_00983120 = 0.0;
    DAT_00983128 = '\x01';
  }
  if (DAT_00983110 == '\0') {
    DAT_00983104 = 0.0;
    DAT_00983108 = 0.0;
    DAT_0098310c = 0.0;
    DAT_00983110 = '\x01';
  }
  piVar3 = (int *)dice::ref2::world::getPortalMesh(param_3,(IObject **)0x0);
  if (piVar3 == (int *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0x8048a8fd);
    uVar4 = (**(code **)(*(int *)param_3 + 0x20))(param_3,0x7b0fc3fd,0x7b0fc3fd);
    uVar2 = (**(code **)(*(int *)param_3 + 0x38))(param_3);
    cVar5 = (**(code **)(*piVar3 + 0xc))
                      (piVar3,&DAT_00983130,&DAT_00983118,&DAT_00983104,&DAT_00983100,uVar2,param_4,
                       param_5);
    if (cVar5 == '\0') {
      local_30 = (undefined4 *)0x0;
    }
    else {
      local_30 = operator_new(0x28);
      if (local_30 != (undefined4 *)0x0) {
        local_30[1] = 0.0;
        local_30[2] = 0.0;
        local_30[3] = 0.0;
        local_30[4] = 0.0;
        local_30[5] = 0.0;
        local_30[6] = 0.0;
      }
      *local_30 = DAT_00983130;
      fVar1 = DAT_0098311c;
      local_28[0] = (int)param_2 + 4;
      local_30[1] = DAT_00983118;
      local_30[2] = fVar1;
      local_30[3] = DAT_00983120;
      fVar1 = DAT_00983108;
      local_30[4] = DAT_00983104;
      local_30[5] = fVar1;
      local_30[6] = DAT_0098310c;
      local_30[9] = DAT_00983100;
      local_30[7] = param_3;
      local_30[8] = uVar4;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_2c,param_2,local_28,&local_30);
    }
  }
  return local_30;
}


