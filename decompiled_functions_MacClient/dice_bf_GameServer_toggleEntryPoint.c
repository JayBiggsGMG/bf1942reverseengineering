/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::toggleEntryPoint
 * Entry: 003f5df0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003f61e0) */
/* WARNING: Removing unreachable block (ram,0x003f6210) */
/* WARNING: Removing unreachable block (ram,0x003f635c) */
/* WARNING: Removing unreachable block (ram,0x003f6378) */
/* WARNING: Removing unreachable block (ram,0x003f6394) */
/* WARNING: Removing unreachable block (ram,0x003f63ac) */
/* dice::bf::GameServer::toggleEntryPoint(dice::bf::BFPlayer*, __bool8) */

void __thiscall dice::bf::GameServer::toggleEntryPoint(GameServer *this,int *param_1,char param_3)

{
  PlayerControlObject *this_00;
  undefined *puVar3;
  char cVar11;
  int iVar4;
  float *pfVar5;
  longlong lVar1;
  int *piVar6;
  undefined8 uVar2;
  ICompositeObject *pIVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  double dVar12;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  
  if (1.0 <= ref2::WorldPref::mWorldTime - (double)(float)param_1[0x2a]) {
    this_00 = (PlayerControlObject *)(**(code **)(*param_1 + 0x3c))(param_1);
    if (this_00 == (PlayerControlObject *)param_1[0x1e]) {
      if (((*(int **)(this_00 + 0x4c) == (int *)0x0) ||
          (iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar4 != 0x9493)) ||
         (cVar11 = ref2::world::BFSoldier::isNotFireingOrHaveRecoil((BFSoldier *)this_00),
         cVar11 != '\0')) {
        piVar6 = (int *)0x0;
        if ((this[0x6c] == (GameServer)0x0) ||
           (cVar11 = (**(code **)(*param_1 + 0x5c))(param_1), cVar11 == '\0')) {
          piVar6 = (int *)(**(code **)(*param_1 + 0x3c))(param_1);
          (**(code **)(*piVar6 + 0x30))();
          piVar8 = (int *)ref2::world::BFfindEntryPoint(0x4008000000000000);
          piVar6 = (int *)0x0;
          if (piVar8 != (int *)0x0) {
            piVar6 = (int *)(**(code **)(*piVar8 + 0x48))();
          }
        }
        else if (param_3 == '\0') {
          lVar1 = (**(code **)(*ai::IBotManager::instance + 0x3c))
                            (ai::IBotManager::instance,param_1);
          if (lVar1 != 0) {
            piVar6 = (int *)(**(code **)(*param_1 + 0x3c))(param_1);
            uVar2 = (**(code **)(*piVar6 + 0x30))();
            piVar6 = (int *)ref2::world::validateBFEntryPoint
                                      ((world *)0x402e000000000000,lVar1,uVar2);
          }
        }
        else {
          piVar6 = (int *)(**(code **)(*param_1 + 0x3c))(param_1);
          (**(code **)(*piVar6 + 0x30))();
          piVar6 = (int *)ref2::world::BFfindEntryPoint(0x402e000000000000);
        }
        if (piVar6 != (int *)0x0) {
          pIVar7 = (ICompositeObject *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          piVar8 = (int *)ref2::world::getRootParent(pIVar7);
          if (piVar8 != (int *)0x0) {
            piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
            while (piVar8 != (int *)0x0) {
              piVar9 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
              if (piVar9 != (int *)0x0) goto LAB_003f62a4;
              piVar8 = (int *)piVar8[0x14];
              if (piVar8 == (int *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
              }
            }
            piVar9 = (int *)0x0;
LAB_003f62a4:
            iVar4 = param_1[0x23];
            iVar10 = (**(code **)(*piVar9 + 0x74))(piVar9);
            if ((iVar4 == iVar10) || (iVar4 = (**(code **)(*piVar9 + 0x74))(piVar9), iVar4 == 0)) {
              if (piVar6 == (int *)0x0) {
                uVar2 = 0;
              }
              else {
                uVar2 = (**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
              }
              cVar11 = (**(code **)(*(int *)this + 0x6c))(this,param_1,uVar2,0,0);
              if (cVar11 != '\0') {
                param_1[0x2a] = (int)(float)ref2::WorldPref::mWorldTime;
              }
            }
          }
        }
      }
    }
    else {
      puVar3 = (undefined *)(**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
      if (((puVar3 == &DAT_0000c4c2) &&
          (cVar11 = ref2::world::PlayerControlObject::isAllowedToExit(this_00), cVar11 != '\0')) &&
         (cVar11 = (**(code **)(*(int *)this + 0x70))(this,param_1,0), cVar11 != '\0')) {
        param_1[0x2a] = (int)(float)ref2::WorldPref::mWorldTime;
        iVar4 = (**(code **)(*param_1 + 0x3c))(param_1);
        iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
        if (iVar4 == 0x9493) {
          iVar4 = ref2::world::getRootParent((ICompositeObject *)this_00);
          piVar6 = *(int **)(iVar4 + 0x60);
          if (piVar6 != (int *)0x0) {
            iVar4 = (**(code **)(*param_1 + 0x3c))(param_1);
            piVar8 = *(int **)(iVar4 + 0x60);
            if (piVar8 != (int *)0x0) {
              puVar3 = (undefined *)(**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
              if (puVar3 == &DAT_0000c4c2) {
                dVar12 = (double)*(float *)(*(int *)(this_00 + 0x4c) + 0x2a4);
                pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
                local_7c = (float)((double)*pfVar5 * dVar12);
                local_78 = (float)((double)pfVar5[1] * dVar12);
                local_74 = (float)((double)pfVar5[2] * dVar12);
                local_70 = local_7c;
                local_6c = local_78;
                local_68 = local_74;
                (**(code **)(*piVar8 + 0x40))(piVar8,&local_7c);
              }
              else {
                pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
                local_64 = *pfVar5 * 0.7;
                local_60 = pfVar5[1] * 0.7;
                local_5c = pfVar5[2] * 0.7;
                local_58 = local_64;
                local_54 = local_60;
                local_50 = local_5c;
                (**(code **)(*piVar8 + 0x40))(piVar8,&local_64);
              }
            }
          }
        }
      }
    }
  }
  return;
}


