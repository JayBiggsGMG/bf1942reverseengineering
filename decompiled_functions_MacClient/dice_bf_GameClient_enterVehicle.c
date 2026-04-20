/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::enterVehicle
 * Entry: 00405220
 * Naming: semantic
 */


/* dice::bf::GameClient::enterVehicle(dice::bf::BFPlayer*, dice::ref2::world::IPlayerObject*,
   __bool8, __bool8) */

undefined8 __thiscall
dice::bf::GameClient::enterVehicle
          (GameClient *this,BFPlayer *param_1,BFSoldier *param_2,char param_4,undefined1 param_5)

{
  Vehicle *pVVar1;
  bool bVar2;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  IPlayerObject *pIVar7;
  char cVar11;
  undefined8 uVar3;
  int iVar8;
  ICompositeObject *pIVar9;
  int iVar10;
  undefined4 *puVar12;
  
  if (param_2 == (BFSoldier *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c378);
  }
  while (piVar5 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
    if (piVar4 != (int *)0x0) goto LAB_004052fc;
    piVar5 = (int *)piVar5[0x14];
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
  }
  piVar4 = (int *)0x0;
LAB_004052fc:
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  piVar5 = (int *)(**(code **)(*ref2::world::objectManager + 0x20))
                            (ref2::world::objectManager,*(undefined4 *)(param_1 + 0x80));
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
  }
  while (piVar5 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
    if (piVar6 != (int *)0x0) goto LAB_004053ac;
    piVar5 = (int *)piVar5[0x14];
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
  }
  piVar6 = (int *)0x0;
LAB_004053ac:
  if (piVar6 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar6 + 0x58))();
    bVar2 = false;
    for (puVar12 = (undefined4 *)*piVar5; puVar12 != (undefined4 *)(*piVar5 + piVar5[1] * 4);
        puVar12 = puVar12 + 1) {
      piVar6 = (int *)*puVar12;
      iVar8 = *(int *)(param_2 + 0x4c);
      iVar10 = (**(code **)(*piVar6 + 0x144))(piVar6);
      if (iVar10 == iVar8) {
        (**(code **)(*piVar6 + 0x94))(piVar6,6,param_1);
        bVar2 = true;
        break;
      }
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x80);
    }
    else {
      *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  }
  (**(code **)(*piVar4 + 0x20))(piVar4,param_1,param_5);
  if (param_4 != '\0') {
    pIVar7 = (IPlayerObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    BFPlayer::setDefaultVehicle(param_1,pIVar7);
  }
  cVar11 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if (cVar11 == '\0') {
    uVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    disablePhysics(uVar3,0);
    enableObject(param_2,0);
    if ((param_4 != '\0') &&
       (iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(), iVar8 == 0x9493)) {
      ref2::world::BFSoldier::setFirstPerson(param_2,1);
    }
  }
  if (*(BFPlayer **)(this + 0x140) != (BFPlayer *)0x0) {
    if (param_1 != *(BFPlayer **)(this + 0x140)) {
      pIVar9 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      iVar8 = ref2::world::getRootParent(pIVar9);
      pIVar9 = (ICompositeObject *)(**(code **)(**(int **)(this + 0x140) + 0x3c))();
      iVar10 = ref2::world::getRootParent(pIVar9);
      if (iVar10 != iVar8) {
        return 1;
      }
    }
    pVVar1 = *(Vehicle **)(menu::hudManager + 0xc);
    uVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    menu::Vehicle::enterVehicle
              (pVVar1,uVar3,
               (ulonglong)(LZCOUNT(*(int *)(this + 0x140) - (int)param_1) << 0x20) >> 0x25);
  }
  return 1;
}


