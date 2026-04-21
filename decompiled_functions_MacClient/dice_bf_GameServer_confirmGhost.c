/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::confirmGhost
 * Entry: 003ea798
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003ea7fc) */
/* dice::bf::GameServer::confirmGhost(int, unsigned int) */

void __thiscall dice::bf::GameServer::confirmGhost(GameServer *this,int param_1,uint param_2)

{
  longlong lVar1;
  int *piVar3;
  undefined8 uVar2;
  
  lVar1 = getClient((int)this);
  if ((lVar1 != 0) &&
     (piVar3 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                (ref2::io::networkManager,param_2 & 0xffff), piVar3 != (int *)0x0))
  {
    uVar2 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    updateGhostable(this,lVar1,uVar2,1);
  }
  return;
}


