// Original: internalFindFirstChildOfCID
// Cleaned: internalFindFirstChildOfCID
// Address: 0x080BE210


/* dice::ref2::world::internalFindFirstChildOfCID(dice::ref2::world::ICompositeObject*, unsigned
   int, unsigned int) */

ICompositeObject *
dice::ref2::world::internalFindFirstChildOfCID(ICompositeObject *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  ICompositeObject *pIVar3;
  
  pIVar3 = (ICompositeObject *)0x0;
  if (param_1 != (ICompositeObject *)0x0) {
    if ((((byte)param_1[4] ^ 1) & 1) != 0) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
      if (uVar2 == param_3) {
        return (ICompositeObject *)0x0;
      }
      uVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
      if (uVar2 == param_2) {
        return param_1;
      }
    }
    pIVar3 = (ICompositeObject *)
             internalFindFirstChildOfCID(*(ICompositeObject **)(param_1 + 0x54),param_2,param_3);
    if (pIVar3 == (ICompositeObject *)0x0) {
      bVar1 = ((byte)param_1[4] ^ 1) & 1;
      if (bVar1 != 0) {
        pIVar3 = (ICompositeObject *)
                 (**(code **)(*(int *)param_1 + 0x7c))(param_1,param_2,param_3,bVar1);
        pIVar3 = (ICompositeObject *)internalFindFirstChildOfCID(pIVar3,param_2,param_3);
        if (pIVar3 != (ICompositeObject *)0x0) {
          return pIVar3;
        }
      }
      pIVar3 = (ICompositeObject *)0x0;
    }
  }
  return pIVar3;
}

