/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::getSoldierPoseCameraPosition
 * Entry: 00657370
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::getSoldierPoseCameraPosition(dice::bf::ai::SoldierPose) */

void dice::bf::ai::AIObject::getSoldierPoseCameraPosition
               (undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  BFSoldier *pBVar2;
  undefined4 *puVar3;
  undefined8 unaff_r31;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [148];
  undefined4 uStack_4;
  
  uStack_4 = (undefined4)unaff_r31;
  pBVar2 = (BFSoldier *)(**(code **)(*param_2 + 0x10))(param_2);
  (**(code **)(**(int **)(pBVar2 + 0x4c) + 0x28))(*(int **)(pBVar2 + 0x4c),0x9493);
  if (param_3 == 2) {
    unaff_r31 = 1;
  }
  else {
    if (param_3 < 2) {
      if (0 < param_3) {
        unaff_r31 = 0;
        goto LAB_00657464;
      }
    }
    else if (param_3 < 4) {
      unaff_r31 = 2;
      goto LAB_00657464;
    }
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"Unknown pose used");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
LAB_00657464:
  puVar3 = (undefined4 *)ref2::world::BFSoldier::getPoseCameraPosition(pBVar2,unaff_r31);
  uVar1 = puVar3[1];
  *param_1 = *puVar3;
  param_1[1] = uVar1;
  param_1[2] = puVar3[2];
  return;
}


