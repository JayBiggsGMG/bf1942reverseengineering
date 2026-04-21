// Original: addChildObjects
// Cleaned: addChildObjects
// Address: 0x081A4430


/* dice::ref2::world::addChildObjects(dice::ref2::world::ICompositeObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::addChildObjects
               (ICompositeObject *param_1,vector *param_2,ObjectPredicator *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ICompositeObject *pIVar5;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  ICompositeObject *local_14;
  
  for (; param_1 != (ICompositeObject *)0x0; param_1 = *(ICompositeObject **)(param_1 + 0x54)) {
    uVar3 = *(uint *)(param_1 + 4) & 1;
    if ((char)uVar3 == '\0') {
      if ((param_3 == (ObjectPredicator *)0x0) ||
         (cVar2 = (*(code *)**(undefined4 **)param_3)(param_3,param_1,uVar3,uVar3),
         in_ECX = extraout_ECX, cVar2 != '\0')) {
        puVar1 = *(undefined4 **)(param_2 + 4);
        local_14 = param_1;
        if (puVar1 == *(undefined4 **)(param_2 + 8)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)param_2,puVar1,&local_14,in_ECX);
        }
        else {
          iVar4 = 0;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = param_1;
            iVar4 = *(int *)(param_2 + 4);
          }
          *(int *)(param_2 + 4) = iVar4 + 4;
        }
      }
      pIVar5 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
      in_ECX = extraout_ECX_00;
      if (pIVar5 != (ICompositeObject *)0x0) {
        addChildObjects(pIVar5,param_2,param_3);
        in_ECX = extraout_ECX_01;
      }
    }
  }
  return;
}

