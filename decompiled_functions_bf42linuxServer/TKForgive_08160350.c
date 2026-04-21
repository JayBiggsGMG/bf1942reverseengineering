// Original: TKForgive
// Cleaned: TKForgive
// Address: 0x08160350


/* dice::bf::GameServer::TKForgive(int) */

void __thiscall dice::bf::GameServer::TKForgive(GameServer *this,int param_1)

{
  byte bVar1;
  IPlayer *pIVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (this[0x4e1] == (GameServer)0x0) {
    pIVar2 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
    iVar3 = getBFPlayer(pIVar2);
    if ((iVar3 != 0) && (uVar5 = *(uint *)(iVar3 + 0x188), uVar5 != 0xffffffff)) {
      pIVar2 = (IPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x18))
                         (ref2::world::playerManager,uVar5 & 0xff,uVar5,uVar5);
      iVar4 = getBFPlayer(pIVar2);
      if ((iVar4 != 0) &&
         (uVar5 = *(int *)(iVar4 + 0x18c) - 1, bVar1 = *(byte *)(iVar3 + 0x189),
         *(uint *)(iVar4 + 0x18c) = uVar5 & 0xffffffffU - ((int)uVar5 >> 0x1f), (bVar1 & 1) != 0)) {
        uVar5 = *(int *)(iVar4 + 400) - 1;
        *(uint *)(iVar4 + 400) = uVar5 & 0xffffffffU - ((int)uVar5 >> 0x1f);
      }
      *(undefined4 *)(iVar3 + 0x188) = 0xffffffff;
    }
  }
  return;
}

