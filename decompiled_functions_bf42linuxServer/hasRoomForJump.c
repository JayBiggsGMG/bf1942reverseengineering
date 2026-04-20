// Original: hasRoomForJump
// Cleaned: hasRoomForJump
// Address: 0x0826AE20


/* dice::ref2::world::hasRoomForJump(dice::ref2::Vec3 const&, dice::ref2::world::IObject*) */

byte dice::ref2::world::hasRoomForJump(Vec3 *param_1,IObject *param_2)

{
  byte bVar1;
  ICompositeObject *pIVar2;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined **local_5c [2];
  IObject *local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_44 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_4c = 0;
  local_48 = 0x40a00000;
  pIVar2 = (ICompositeObject *)0x0;
  local_74 = 0;
  local_70 = 0;
  if (param_2 != (IObject *)0x0) {
    pIVar2 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 8))(param_2,IID_ICompositeObject);
  }
  if (pIVar2 != (ICompositeObject *)0x0) {
    param_2 = (IObject *)getRootParent(pIVar2);
  }
  ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_5c,0x2000200);
  local_5c[0] = &PTR_predicate_086dc1b0;
  local_6c = *(undefined4 *)param_1;
  local_68 = *(undefined4 *)(param_1 + 4);
  local_64 = *(undefined4 *)(param_1 + 8);
  local_54 = param_2;
  bVar1 = (**(code **)(*objectManager + 0x48))
                    (objectManager,&local_74,&local_2c,&local_3c,&local_70,&local_6c,&local_4c,
                     (ObjectFlagPredicator *)local_5c);
  return bVar1 ^ 1;
}

