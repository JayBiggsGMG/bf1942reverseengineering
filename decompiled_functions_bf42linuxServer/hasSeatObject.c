// Original: hasSeatObject
// Cleaned: hasSeatObject
// Address: 0x08324C70


/* dice::ref2::world::hasSeatObject(dice::ref2::world::IPlayerControlObject*) */

bool dice::ref2::world::hasSeatObject(IPlayerControlObject *param_1)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar4 = false;
  if (param_1 != (IPlayerControlObject *)0x0) {
    iVar3 = 0;
    piVar2 = (int *)0x0;
    if (param_1 + -0x104 != (IPlayerControlObject *)0x0) {
      uVar5 = CID_SeatObjectTemplate;
      uVar6 = CID_PlayerControlObjectTemplate;
      pIVar1 = (ICompositeObject *)
               (**(code **)(*(int *)(param_1 + -0x104) + 0x7c))
                         (param_1 + -0x104,CID_SeatObjectTemplate,CID_PlayerControlObjectTemplate,0)
      ;
      piVar2 = (int *)internalFindFirstChildOfCID(pIVar1,uVar5,uVar6);
    }
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))(piVar2,IID_ISeatObject,0,0);
    }
    bVar4 = iVar3 != 0;
  }
  return bVar4;
}

