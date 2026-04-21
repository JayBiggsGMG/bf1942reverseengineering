/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::giveDamage
 * Entry: 003f127c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003f12f4) */
/* WARNING: Removing unreachable block (ram,0x003f1460) */
/* dice::bf::GameServer::giveDamage(dice::ref2::world::IObject*, float, int, int, int,
   dice::ref2::Pos3, int, __bool8, __bool8) */

undefined8
dice::bf::GameServer::giveDamage
          (undefined8 param_1_00,int *param_1,int *param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined8 uVar1;
  IPlayer *pIVar3;
  ulonglong uVar2;
  ICompositeObject *pIVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  if (param_3 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (param_1[0x16] == 1) {
    uStack00000030 = param_8;
    uStack00000034 = param_9;
    piVar5 = (int *)(**(code **)(*param_3 + 8))(param_3,&DAT_0000c378);
    while (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar6 != (int *)0x0) goto LAB_003f138c;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar6 = (int *)0x0;
LAB_003f138c:
    if (piVar6 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((int)param_5 == -1) {
        param_5 = (**(code **)(*piVar6 + 0x78))(piVar6);
        param_7 = (**(code **)(*piVar6 + 0x88))(piVar6);
      }
      else if ((*(char *)(setup + 0x480) != '\0') && (-1 < (int)(uint)param_7)) {
        pIVar3 = (IPlayer *)
                 (**(code **)(*ref2::world::playerManager + 0x18))
                           (ref2::world::playerManager,param_5);
        uVar2 = getBFPlayer(pIVar3);
        if (uVar2 != 0) {
          if (param_3 == (int *)0x0) {
            pIVar4 = (ICompositeObject *)0x0;
          }
          else {
            pIVar4 = (ICompositeObject *)(**(code **)(*param_3 + 8))(param_3,&DAT_0000c378);
          }
          piVar5 = (int *)ref2::world::getRootParent(pIVar4);
          if (piVar5 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
            while (piVar5 != (int *)0x0) {
              piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
              if (piVar6 != (int *)0x0) goto LAB_003f14ec;
              piVar5 = (int *)piVar5[0x14];
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
              }
            }
            piVar6 = (int *)0x0;
LAB_003f14ec:
            if (((piVar6 != (int *)0x0) && ((uVar2 & 0xffffffff) != 0)) &&
               (iVar7 = (**(code **)(*piVar6 + 0x74))(), iVar7 != 0)) {
              (**(code **)(*param_1 + 0x3ec))(param_1,1,uVar2);
              BFPlayer::addBulletsGivingDamage((BFPlayer *)uVar2,(uint)param_7);
              uVar1 = 1;
            }
          }
        }
      }
      calcDamage(param_1_00,param_1,param_3);
      _giveDamage(param_1,param_3,0,param_5,param_6,param_7);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


