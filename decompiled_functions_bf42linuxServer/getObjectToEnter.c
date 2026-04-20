// Original: getObjectToEnter
// Cleaned: getObjectToEnter
// Address: 0x0816B1A0


/* dice::bf::BFSpawnPoint::getObjectToEnter(bool, int) */

int * __thiscall
dice::bf::BFSpawnPoint::getObjectToEnter(BFSpawnPoint *this,bool param_1,int param_2)

{
  Pos3 *pPVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  int *piVar4;
  float fVar5;
  bool bVar6;
  IPlayerControlObject **ppIVar7;
  bool bVar8;
  
  if (*(char *)(*(int *)(this + 0x4c) + 0x161) == '\0') {
    if ((*(char *)(*(int *)(this + 0x4c) + 0x162) == '\0') || (!param_1)) {
      return (int *)0x0;
    }
  }
  else if (!param_1) {
    fVar5 = 5.0;
    goto LAB_0816b1ce;
  }
  fVar5 = 15.0;
LAB_0816b1ce:
  bVar8 = false;
  ppIVar7 = (IPlayerControlObject **)0x0;
  bVar6 = false;
  pPVar1 = (Pos3 *)(**(code **)(*(int *)this + 0x38))(this);
  piVar2 = (int *)ref2::world::BFfindEntryPoint(pPVar1,fVar5,param_2,bVar6,ppIVar7,bVar8);
  piVar4 = (int *)0x0;
  if ((piVar2 != (int *)0x0) &&
     (pIVar3 = (ICompositeObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_ICompositeObject,0,0),
     piVar4 = piVar2, pIVar3 != (ICompositeObject *)0x0)) {
    piVar4 = (int *)ref2::world::getRootParent(pIVar3);
  }
  return piVar4;
}

