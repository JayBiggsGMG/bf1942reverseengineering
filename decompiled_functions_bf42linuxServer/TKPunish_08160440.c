// Original: TKPunish
// Cleaned: TKPunish
// Address: 0x08160440


/* dice::bf::GameServer::TKPunish(int) */

void __thiscall dice::bf::GameServer::TKPunish(GameServer *this,int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  IPlayer *pIVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  
  if (this[0x4e1] != (GameServer)0x0) {
    pIVar6 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
    iVar7 = getBFPlayer(pIVar6);
    if ((iVar7 != 0) && (uVar2 = *(uint *)(iVar7 + 0x188), uVar2 != 0xffffffff)) {
      pIVar6 = (IPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x18))
                         (ref2::world::playerManager,uVar2 & 0xff,uVar2,uVar2);
      piVar8 = (int *)getBFPlayer(pIVar6);
      if (piVar8 != (int *)0x0) {
        iVar3 = piVar8[100];
        iVar4 = piVar8[99];
        piVar8[100] = iVar3 + 1;
        piVar8[99] = iVar4 + 1;
        fVar1 = *(float *)(this + 0x4d8);
        if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
          fVar5 = (float)(iVar4 + 1);
          uVar9 = CONCAT22((short)((uint)(iVar3 + 1) >> 0x10),
                           (ushort)(fVar5 < fVar1) << 8 | (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                           (ushort)(fVar5 == fVar1) << 0xe);
          if (fVar5 >= fVar1) {
            iVar3 = *(int *)this;
            uVar9 = (**(code **)(*piVar8 + 0x48))(piVar8,uVar9,0,uVar9);
            (**(code **)(iVar3 + 0x334))(this,uVar9);
          }
        }
      }
      *(undefined4 *)(iVar7 + 0x188) = 0xffffffff;
    }
  }
  return;
}

