// Original: getFirstChildOf
// Cleaned: getFirstChildOf
// Address: 0x085ED7A0


/* dice::bf::ai::(anonymous namespace)::getFirstChildOf(dice::ref2::world::IObject*,
   dice::bf::ai::(anonymous namespace)::IObjectPredicate&, dice::bf::ai::(anonymous
   namespace)::IObjectPredicate*, bool) */

IObject * dice::bf::ai::(anonymous_namespace)::getFirstChildOf
                    (IObject *param_1,IObjectPredicate *param_2,IObjectPredicate *param_3,
                    bool param_4)

{
  char cVar1;
  IObject *pIVar2;
  int *piVar3;
  IObject *pIVar4;
  undefined4 extraout_ECX;
  
  cVar1 = (*(code *)**(undefined4 **)param_2)(param_2,param_1);
  if (cVar1 == '\0') {
    if (((param_4) && (param_3 != (IObjectPredicate *)0x0)) &&
       (cVar1 = (*(code *)**(undefined4 **)param_3)(param_3,param_1,1,1), cVar1 != '\0')) {
      return (IObject *)0x0;
    }
    pIVar2 = (IObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    pIVar4 = (IObject *)0x0;
    if ((pIVar2 != (IObject *)0x0) &&
       (piVar3 = (int *)(**(code **)(*(int *)pIVar2 + 8))
                                  (pIVar2,ref2::world::IID_ILodObject,extraout_ECX,extraout_ECX),
       pIVar4 = pIVar2, piVar3 != (int *)0x0)) {
      ref2::world::LodObject::m_forceHighestLod = 1;
      pIVar4 = (IObject *)(**(code **)(*piVar3 + 0x28))(piVar3);
      ref2::world::LodObject::m_forceHighestLod = 0;
    }
    for (; pIVar4 != (IObject *)0x0; pIVar4 = *(IObject **)(pIVar4 + 0x54)) {
      pIVar2 = (IObject *)getFirstChildOf(pIVar4,param_2,param_3,true);
      if (pIVar2 != (IObject *)0x0) {
        return pIVar2;
      }
    }
    param_1 = (IObject *)0x0;
  }
  return param_1;
}

