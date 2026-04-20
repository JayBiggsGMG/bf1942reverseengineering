// Original: checkIfLocalPlayersArtCameraIsRemoved
// Cleaned: checkIfLocalPlayersArtCameraIsRemoved
// Address: 0x080669B0


/* dice::bf::Game::checkIfLocalPlayersArtCameraIsRemoved(unsigned int) */

void __thiscall dice::bf::Game::checkIfLocalPlayersArtCameraIsRemoved(Game *this,uint param_1)

{
  undefined4 uVar1;
  char cVar2;
  IPlayer *pIVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  piVar4 = (int *)getBFPlayer(pIVar3);
  if ((piVar4 != (int *)0x0) &&
     (piVar5 = (int *)(**(code **)(*piVar4 + 0x3c))(piVar4), piVar5 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))
                              (piVar5,ref2::world::IID_ICompositeObject,piVar5,piVar5);
    uVar1 = extraout_ECX;
    while (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 8))
                                (piVar5,ref2::world::IID_IPlayerControlObject,uVar1,uVar1);
      if (piVar6 != (int *)0x0) goto LAB_08066a4b;
      piVar6 = (int *)piVar5[0x14];
      piVar5 = (int *)0x0;
      uVar1 = extraout_ECX_00;
      if (piVar6 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,ref2::world::IID_ICompositeObject,0,0);
        uVar1 = extraout_ECX_01;
      }
    }
    piVar6 = (int *)0x0;
LAB_08066a4b:
    if ((((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x68))(piVar6), cVar2 == '\x01')
         ) && (piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(piVar4), piVar4 != (int *)0x0)) &&
       ((iVar7 = (**(code **)(*piVar4 + 0x14))(piVar4), iVar7 == 0x11 &&
        (param_1 == *(uint *)(this + 8))))) {
      (**(code **)(*(int *)this + 0x9c))(this,0xffffffff,extraout_ECX_02,extraout_ECX_02);
    }
  }
  return;
}

