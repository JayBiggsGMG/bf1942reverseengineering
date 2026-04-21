// Original: getAllChilds
// Cleaned: getAllChilds
// Address: 0x085ED860


/* dice::bf::ai::(anonymous namespace)::getAllChilds(dice::ref2::world::IObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::bf::ai::(anonymous namespace)::IObjectPredicate*) */

void dice::bf::ai::(anonymous_namespace)::getAllChilds
               (IObject *param_1,vector *param_2,IObjectPredicate *param_3)

{
  undefined4 *puVar1;
  vector *pvVar2;
  IObjectPredicate *pIVar3;
  char cVar4;
  int iVar5;
  IObject *pIVar6;
  int *piVar7;
  IObject *pIVar8;
  undefined4 extraout_ECX;
  
  pIVar3 = param_3;
  pvVar2 = param_2;
  if ((param_3 == (IObjectPredicate *)0x0) ||
     (cVar4 = (*(code *)**(undefined4 **)param_3)(param_3,param_1), cVar4 != '\0')) {
    puVar1 = *(undefined4 **)(pvVar2 + 4);
    if (puVar1 == *(undefined4 **)(pvVar2 + 8)) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)pvVar2,puVar1,&param_1);
    }
    else {
      iVar5 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        iVar5 = *(int *)(pvVar2 + 4);
      }
      *(int *)(pvVar2 + 4) = iVar5 + 4;
    }
  }
  pIVar6 = (IObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar8 = (IObject *)0x0;
  if ((pIVar6 != (IObject *)0x0) &&
     (piVar7 = (int *)(**(code **)(*(int *)pIVar6 + 8))
                                (pIVar6,ref2::world::IID_ILodObject,extraout_ECX,extraout_ECX),
     pIVar8 = pIVar6, piVar7 != (int *)0x0)) {
    ref2::world::LodObject::m_forceHighestLod = 1;
    pIVar8 = (IObject *)(**(code **)(*piVar7 + 0x28))(piVar7);
    ref2::world::LodObject::m_forceHighestLod = 0;
  }
  for (; pIVar8 != (IObject *)0x0; pIVar8 = *(IObject **)(pIVar8 + 0x54)) {
    getAllChilds(pIVar8,pvVar2,pIVar3);
  }
  return;
}

