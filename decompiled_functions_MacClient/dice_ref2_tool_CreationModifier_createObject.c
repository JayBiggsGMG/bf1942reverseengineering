/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::CreationModifier::createObject
 * Entry: 001d1160
 * Naming: semantic
 */


/* dice::ref2::tool::CreationModifier::createObject(dice::ref2::Vec3&,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::tool::RandParameters&, __bool8) */

void __thiscall
dice::ref2::tool::CreationModifier::createObject
          (CreationModifier *this,float *param_1,int param_2,RandParameters *param_3,char param_5)

{
  int iVar1;
  double dVar2;
  undefined1 local_b0;
  IObject *local_ac;
  int *local_a8;
  undefined1 auStack_a4 [4];
  undefined4 local_a0;
  int local_9c;
  undefined1 auStack_98 [4];
  undefined4 local_94;
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_88;
  int **local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar1 = (**(code **)(*world::objectTemplateManager + 0x40))();
  if (iVar1 != 0) {
    local_a8 = (int *)(**(code **)(*world::objectTemplateManager + 0x40))();
    local_ac = (IObject *)(**(code **)(*local_a8 + 0x2c))();
    if (local_ac != (IObject *)0x0) {
      local_84 = &local_a8;
      local_88 = CONCAT13(local_b0,local_88._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(this + 0xc,local_88);
      local_94 = *(undefined4 *)(this + 0x14);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_98,this + 0xc,&local_94,&local_a8);
      local_68 = 1.0;
      local_64 = 0.0;
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 1.0;
      local_50 = 0.0;
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      local_40 = 1.0;
      local_3c = 0.0;
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 1.0;
      if (param_5 == '\0') {
        local_38 = *param_1;
        local_34 = param_1[1];
        local_30 = param_1[2];
      }
      else {
        local_80 = 0.0;
        local_78 = 0.0;
        local_7c = -1.0;
        dVar2 = (double)maxAlongAxis(local_ac,(Vec3 *)&local_80);
        local_70 = (float)((double)param_1[1] + dVar2);
        local_74 = *param_1 + 0.0;
        local_6c = param_1[2] + 0.0;
        local_38 = local_74;
        local_34 = local_70;
        local_30 = local_6c;
      }
      (**(code **)(*(int *)local_ac + 0x3c))(local_ac,&local_68);
      (**(code **)(*(int *)local_ac + 0x24))(local_ac,0x40000,0);
      (**(code **)(*(int *)local_ac + 0xc))();
      if (*param_3 != (RandParameters)0x0) {
        randObject(local_ac,param_3);
      }
      local_9c = param_2 + 4;
      local_a0 = *(undefined4 *)(param_2 + 8);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_a4,param_2,&local_a0,&local_9c);
      local_8c = param_2 + 4;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_90,param_2,&local_8c,&local_ac);
    }
  }
  return;
}


