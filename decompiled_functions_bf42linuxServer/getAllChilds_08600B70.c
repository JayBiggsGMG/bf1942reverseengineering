// Original: getAllChilds
// Cleaned: getAllChilds
// Address: 0x08600B70


/* dice::bf::ai::(anonymous namespace)::getAllChilds(dice::ref2::world::IObject*,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&, bool) */

void dice::bf::ai::(anonymous_namespace)::getAllChilds(IObject *param_1,list *param_2,bool param_3)

{
  int iVar1;
  IObject *pIVar2;
  int *piVar3;
  IObject *pIVar4;
  undefined4 extraout_ECX;
  byte unaff_SI;
  
  if (param_1 != (IObject *)0x0) {
    if (param_3) {
      iVar1 = *(int *)param_2;
      piVar3 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = (int)param_1;
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
    }
    pIVar2 = (IObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    pIVar4 = (IObject *)0x0;
    if (pIVar2 != (IObject *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)pIVar2 + 8))
                                (pIVar2,ref2::world::IID_ILodObject,extraout_ECX,extraout_ECX);
      unaff_SI = piVar3 != (int *)0x0;
      pIVar4 = pIVar2;
      if ((bool)unaff_SI) {
        ref2::world::LodObject::m_forceHighestLod = 1;
        pIVar4 = (IObject *)(**(code **)(*piVar3 + 0x28))(piVar3);
        ref2::world::LodObject::m_forceHighestLod = 0;
      }
    }
    if (pIVar4 != (IObject *)0x0) {
      do {
        getAllChilds(pIVar4,param_2,(bool)(unaff_SI ^ 1));
        pIVar4 = *(IObject **)(pIVar4 + 0x54);
      } while (pIVar4 != (IObject *)0x0);
    }
  }
  return;
}

