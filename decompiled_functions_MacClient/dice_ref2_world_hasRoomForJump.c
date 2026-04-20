/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::hasRoomForJump
 * Entry: 000c4468
 * Naming: semantic
 */


/* dice::ref2::world::hasRoomForJump(dice::ref2::Vec3 const&, dice::ref2::world::IObject*) */

ulonglong dice::ref2::world::hasRoomForJump(Vec3 *param_1,IObject *param_2)

{
  ICompositeObject *pIVar1;
  uint uVar2;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined **local_34 [2];
  IObject *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  pIVar1 = (ICompositeObject *)0x0;
  local_60 = 0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_5c = 0;
  local_40 = 0.0;
  local_3c = 5.0;
  local_38 = 0.0;
  if (param_2 != (IObject *)0x0) {
    pIVar1 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c378);
  }
  if (pIVar1 != (ICompositeObject *)0x0) {
    param_2 = (IObject *)getRootParent(pIVar1);
  }
  ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_34,0x2000200);
  local_28 = *(undefined4 *)param_1;
  local_24 = *(undefined4 *)(param_1 + 4);
  local_20 = *(undefined4 *)(param_1 + 8);
  local_34[0] = &PTR_predicate_00967ae8;
  local_2c = param_2;
  uVar2 = (**(code **)(*objectManager + 0x48))
                    (objectManager,&local_60,&local_58,&local_4c,&local_5c,&local_28,&local_40,
                     local_34);
  return (ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25;
}


