// Original: speak
// Cleaned: speak
// Address: 0x080BE0D0


/* dice::bf::(anonymous namespace)::DebugClass::speak(int, std::string const&, std::string const&)
    */

void dice::bf::(anonymous_namespace)::DebugClass::speak(int param_1,string *param_2,string *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  ICompositeObject *pIVar5;
  uint uVar6;
  
  iVar1 = *(int *)(setup + 0x16c) - *(int *)(setup + 0x168) >> 2;
  if (((iVar1 != 0) &&
      (piVar2 = (int *)(**(code **)(*game + 0x24))(game,0xff,iVar1,iVar1), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2), iVar1 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
    uVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))((int *)piVar3[0x13]);
    piVar2 = piVar3;
    if ((uVar4 != ref2::world::CID_BFSoldierTemplate) && (piVar2 = (int *)0x0, piVar3 != (int *)0x0)
       ) {
      uVar6 = 0xffffffff;
      uVar4 = ref2::world::CID_BFSoldierTemplate;
      pIVar5 = (ICompositeObject *)
               (**(code **)(*piVar3 + 0x7c))(piVar3,ref2::world::CID_BFSoldierTemplate,0xffffffff,0)
      ;
      piVar2 = (int *)ref2::world::internalFindFirstChildOfCID(pIVar5,uVar4,uVar6);
    }
    if ((piVar2 != (int *)0x0) &&
       (uVar4 = (**(code **)(*(int *)piVar2[0x13] + 0xc))((int *)piVar2[0x13]),
       uVar4 == ref2::world::CID_BFSoldierTemplate)) {
      ref2::world::BFSoldier::speak((int)piVar2,(string *)param_1,param_2);
    }
  }
  return;
}

