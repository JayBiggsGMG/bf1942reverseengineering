/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::TKForgive
 * Entry: 00401330
 * Naming: semantic
 */


/* dice::bf::GameServer::TKForgive(int) */

void dice::bf::GameServer::TKForgive(int param_1)

{
  longlong lVar1;
  IPlayer *pIVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x541) == '\0') {
    pIVar2 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x18))();
    iVar3 = getBFPlayer(pIVar2);
    if ((iVar3 != 0) && (*(uint *)(iVar3 + 0x1a0) != 0xffffffff)) {
      pIVar2 = (IPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x18))
                         (ref2::world::playerManager,*(uint *)(iVar3 + 0x1a0) & 0xff);
      iVar4 = getBFPlayer(pIVar2);
      if (iVar4 != 0) {
        lVar1 = (ulonglong)*(uint *)(iVar4 + 0x1a4) - 1;
        *(int *)(iVar4 + 0x1a4) = (int)lVar1;
        if (lVar1 < 0) {
          *(undefined4 *)(iVar4 + 0x1a4) = 0;
        }
        if ((*(uint *)(iVar3 + 0x1a0) & 0x100) != 0) {
          lVar1 = (ulonglong)*(uint *)(iVar4 + 0x1a8) - 1;
          *(int *)(iVar4 + 0x1a8) = (int)lVar1;
          if (lVar1 < 0) {
            *(undefined4 *)(iVar4 + 0x1a8) = 0;
          }
        }
      }
      *(undefined4 *)(iVar3 + 0x1a0) = 0xffffffff;
    }
  }
  return;
}


