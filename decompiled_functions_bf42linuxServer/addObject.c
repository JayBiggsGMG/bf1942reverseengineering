// Original: addObject
// Cleaned: addObject
// Address: 0x0819F6A0


/* dice::ref2::world::ObjectDrawer::addObject(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::ObjectDrawer::addObject(ObjectDrawer *this,IObject *param_1)

{
  int *piVar1;
  int iVar2;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 0xc))
                (piVar1,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),param_1);
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x5c))(*(int **)(this + 0x20));
      local_2c = *(float *)(iVar2 + 0x30);
      local_28 = *(float *)(iVar2 + 0x34);
      local_24 = *(float *)(iVar2 + 0x38);
      iVar2 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
      local_4c = local_2c - *(float *)(iVar2 + 0x30);
      local_48 = local_28 - *(float *)(iVar2 + 0x34);
      local_44 = local_24 - *(float *)(iVar2 + 0x38);
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      std::
      _Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
      ::insert_equal((pair *)&local_4c);
    }
  }
  return;
}

