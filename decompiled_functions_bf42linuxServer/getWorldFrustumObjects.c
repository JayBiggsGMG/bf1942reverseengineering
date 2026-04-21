// Original: getWorldFrustumObjects
// Cleaned: getWorldFrustumObjects
// Address: 0x085EAC60


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::ai::BFEnvironment::getWorldFrustumObjects(std::vector<dice::bf::ai::IAIObject*,
   std::allocator<dice::bf::ai::IAIObject*> >&, dice::ref2::Frustum const&,
   dice::bf::ai::AIObjectPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getWorldFrustumObjects
          (BFEnvironment *this,vector *param_1,Frustum *param_2,AIObjectPredicate *param_3)

{
  void *__dest;
  void *__src;
  int *piVar1;
  int *piVar2;
  int local_34 [2];
  undefined **local_2c;
  AIObjectPredicate *local_28;
  
  __dest = *(void **)(this + 0x38);
  local_34[1] = 0;
  if (*(int *)(this + 0x3c) - (int)__dest >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)(this + 0x38),*(undefined4 *)(this + 0x3c),0,local_34 + 1);
  }
  else {
    __src = *(void **)(this + 0x3c);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x3c) = *(int *)(this + 0x3c) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  local_28 = param_3;
  local_2c = &PTR_predicate_0870efc8;
  (**(code **)(*ref2::world::objectManager + 0x3c))
            (ref2::world::objectManager,param_2,
             (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x38),&local_2c,1,0,__dest,__dest);
  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::reserve
            ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)param_1,
             *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2);
  piVar1 = *(int **)(this + 0x38);
  piVar2 = *(int **)(this + 0x3c);
  if (piVar1 != piVar2) {
    do {
      local_34[0] = *(int *)(*piVar1 + 0x58);
      if (local_34[0] != 0) {
        piVar2 = *(int **)(param_1 + 4);
        if (piVar2 == *(int **)(param_1 + 8)) {
          std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
          _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )param_1,piVar2,local_34,__dest);
          piVar2 = *(int **)(this + 0x3c);
        }
        else {
          if (piVar2 != (int *)0x0) {
            *piVar2 = local_34[0];
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
          piVar2 = *(int **)(this + 0x3c);
        }
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != piVar2);
  }
  return;
}

