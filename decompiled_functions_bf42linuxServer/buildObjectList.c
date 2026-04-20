// Original: buildObjectList
// Cleaned: buildObjectList
// Address: 0x08059BC0


/* dice::bf::BFPlayer::buildObjectList(dice::ref2::world::IPlayerObject*, int) */

void __regparm1 dice::bf::BFPlayer::buildObjectList(IPlayerObject *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  IPlayerObject *pIVar5;
  undefined4 extraout_ECX;
  int *in_stack_00000008;
  
  piVar3 = (int *)in_stack_00000008[0x1a];
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 8))(piVar3,ref2::io::IID_INetworkableObject,param_1,param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_2 + 0x58);
    }
    iVar2 = *(int *)(param_2 + 0x140);
    piVar3 = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[2] = (int)in_stack_00000008;
    }
    *piVar3 = iVar2;
    piVar3[1] = *(int *)(iVar2 + 4);
    **(undefined4 **)(iVar2 + 4) = piVar3;
    *(int **)(iVar2 + 4) = piVar3;
  }
  piVar4 = (int *)(**(code **)(*in_stack_00000008 + 0x7c))();
  piVar3 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,0,0);
  }
  while (piVar4 = piVar3, piVar4 != (int *)0x0) {
    pIVar5 = (IPlayerObject *)(**(code **)(*(int *)piVar4[0x13] + 0xc))((int *)piVar4[0x13]);
    if ((pIVar5 == ref2::world::CID_BFSoldierTemplate) ||
       ((iVar2 = (**(code **)(*piVar4 + 8))
                           (piVar4,ref2::world::IID_IPlayerControlObject,extraout_ECX,extraout_ECX),
        iVar2 == 0 &&
        (pIVar5 = (IPlayerObject *)(**(code **)(*(int *)piVar4[0x13] + 0xc))((int *)piVar4[0x13]),
        pIVar5 == ref2::world::CID_FlagTemplate)))) {
      buildObjectList(pIVar5,param_2);
    }
    piVar1 = (int *)piVar4[0x15];
    piVar3 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_IPlayerObject,piVar4,piVar4);
    }
  }
  return;
}

