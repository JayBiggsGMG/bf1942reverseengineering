/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExistenceModifier::destroyObject
 * Entry: 001d16c4
 * Naming: semantic
 */


/* dice::ref2::tool::ExistenceModifier::destroyObject(dice::ref2::Vec3&, dice::ref2::Vec3&,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ExistenceModifier::destroyObject
          (ExistenceModifier *this,Vec3 *param_1,Vec3 *param_2,list *param_3,IRenderView *param_4)

{
  undefined1 local_20;
  int *local_1c;
  undefined4 local_18;
  int **local_14;
  
  local_1c = (int *)rayObjectIntersection(param_1,param_2,param_4);
  if (local_1c != (int *)0x0) {
    local_14 = &local_1c;
    local_18 = CONCAT13(local_20,local_18._1_3_);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(param_3,local_18);
    (**(code **)(*local_1c + 0x10))();
  }
  return;
}


