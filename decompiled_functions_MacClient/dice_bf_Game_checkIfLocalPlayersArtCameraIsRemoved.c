/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::checkIfLocalPlayersArtCameraIsRemoved
 * Entry: 00552ef4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00552f60) */
/* dice::bf::Game::checkIfLocalPlayersArtCameraIsRemoved(unsigned int) */

void __thiscall dice::bf::Game::checkIfLocalPlayersArtCameraIsRemoved(Game *this,uint param_1)

{
  IPlayer *pIVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar6;
  int iVar5;
  
  pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  piVar2 = (int *)getBFPlayer(pIVar1);
  if ((piVar2 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(), piVar3 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    while (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
      if (piVar4 != (int *)0x0) goto LAB_00552ff0;
      piVar3 = (int *)piVar3[0x14];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_00552ff0:
    if ((((piVar4 != (int *)0x0) && (cVar6 = (**(code **)(*piVar4 + 0x68))(), cVar6 == '\x01')) &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(piVar2), piVar2 != (int *)0x0)) &&
       ((iVar5 = (**(code **)(*piVar2 + 0x14))(), iVar5 == 0x11 && (param_1 == *(uint *)(this + 8)))
       )) {
      (**(code **)(*(int *)this + 0x9c))(this,0xffffffffffffffff);
    }
  }
  return;
}


