/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::TKPunish
 * Entry: 00401480
 * Naming: semantic
 */


/* dice::bf::GameServer::TKPunish(int) */

void dice::bf::GameServer::TKPunish(int param_1)

{
  IPlayer *pIVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x541) != '\0') {
    pIVar2 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x18))();
    iVar3 = getBFPlayer(pIVar2);
    if ((iVar3 != 0) && (*(uint *)(iVar3 + 0x1a0) != 0xffffffff)) {
      pIVar2 = (IPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x18))
                         (ref2::world::playerManager,*(uint *)(iVar3 + 0x1a0) & 0xff);
      piVar4 = (int *)getBFPlayer(pIVar2);
      if (piVar4 != (int *)0x0) {
        piVar4[0x6a] = piVar4[0x6a] + 1;
        piVar4[0x69] = piVar4[0x69] + 1;
        if (*(float *)(param_1 + 0x530) != 0.0) {
          if (*(float *)(param_1 + 0x530) <=
              (float)((double)CONCAT44(0x43300000,piVar4[0x69] ^ 0x80000000) - 4503601774854144.0))
          {
            uVar1 = (**(code **)(*piVar4 + 0x48))();
            (**(code **)(*(int *)param_1 + 0x334))(param_1,uVar1,0);
          }
        }
      }
      *(undefined4 *)(iVar3 + 0x1a0) = 0xffffffff;
    }
  }
  return;
}


