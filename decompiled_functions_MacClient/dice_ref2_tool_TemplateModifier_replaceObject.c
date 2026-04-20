/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TemplateModifier::replaceObject
 * Entry: 001e3010
 * Naming: semantic
 */


/* dice::ref2::tool::TemplateModifier::replaceObject(dice::ref2::Vec3&, dice::ref2::Vec3&,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::TemplateModifier::replaceObject
          (TemplateModifier *this,Vec3 *param_1,Vec3 *param_2,list *param_3,IRenderView *param_4)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  undefined1 local_30;
  int *local_2c;
  int *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20 [2];
  undefined4 local_18;
  int **local_14;
  
  local_2c = (int *)rayObjectIntersection(param_1,param_2,param_4);
  if (local_2c != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectTemplateManager + 0x40))();
    local_28 = (int *)(**(code **)(*piVar2 + 0x2c))();
    if (local_28 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*local_2c + 0x20))(local_2c,0x492fe0fe,0xebc881fa);
      piVar3 = (int *)(**(code **)(*local_28 + 0x20))(local_28,0x492fe0fe,0xebc881fa);
      if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
        uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
        (**(code **)(*piVar3 + 0xc))(piVar3,uVar1);
      }
      uVar1 = (**(code **)(*local_2c + 0x38))();
      (**(code **)(*local_28 + 0x3c))(local_28,uVar1);
      (**(code **)(*local_28 + 0x24))(local_28,0x40000,0);
      (**(code **)(*local_28 + 0xc))();
      local_14 = &local_2c;
      local_18 = CONCAT13(local_30,local_18._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(param_3,local_18);
      local_20[0] = *(undefined4 *)(param_3 + 8);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_24,param_3,local_20,&local_28);
      (**(code **)(*local_2c + 0x10))();
    }
  }
  return;
}


