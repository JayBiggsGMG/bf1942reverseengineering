// Original: getHighestLodChild_private
// Cleaned: getHighestLodChild::private
// Address: 0x085ED6A0


/* dice::bf::ai::(anonymous namespace)::getHighestLodChild_private(dice::ref2::world::IObject*) */

int * dice::bf::ai::(anonymous_namespace)::getHighestLodChild_private(IObject *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  piVar3 = (int *)0x0;
  if ((piVar1 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_ILodObject,0,0),
     piVar3 = piVar1, piVar2 != (int *)0x0)) {
    ref2::world::LodObject::m_forceHighestLod = 1;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2);
    ref2::world::LodObject::m_forceHighestLod = 0;
  }
  return piVar3;
}

