/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::addObject
 * Entry: 001a0a78
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::addObject(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::ObjectDrawer::addObject(ObjectDrawer *this,IObject *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  double dVar4;
  pair apStack_50 [8];
  IObject *local_48;
  int *piStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined8 local_24;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*(int *)param_1 + 0x54))(param_1);
    lVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    if (lVar2 == 0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24))
      ;
    }
    else {
      local_48 = param_1;
      piStack_44 = piVar1;
      iVar3 = (**(code **)(**(int **)(this + 0x20) + 0x5c))();
      local_40 = *(float *)(iVar3 + 0x30);
      local_3c = *(float *)(iVar3 + 0x34);
      local_38 = *(float *)(iVar3 + 0x38);
      iVar3 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
      local_30 = local_3c - *(float *)(iVar3 + 0x34);
      local_34 = local_40 - *(float *)(iVar3 + 0x30);
      local_2c = local_38 - *(float *)(iVar3 + 0x38);
      dVar4 = (double)_sqrt((double)(local_2c * local_2c + local_34 * local_34 + local_30 * local_30
                                    ));
      local_28 = (float)dVar4;
      local_24 = CONCAT44(local_48,piStack_44);
      std::
      __tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
      ::insert_multi(apStack_50);
    }
  }
  return;
}


