// Original: repairVehicle
// Cleaned: repairVehicle
// Address: 0x0832AC10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SupplyDepot::repairVehicle(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::SupplyDepot::repairVehicle(SupplyDepot *this,IPlayerObject *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  longdouble lVar7;
  longdouble lVar8;
  float local_3c;
  
  piVar4 = *(int **)(param_1 + 0x4c);
  if ((piVar4 != (int *)0x0) &&
     ((iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar2 != CID_PlayerControlObjectTemplate ||
      (fVar1 = *(float *)(param_1 + 0x17c),
      (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40)))) {
    iVar2 = 0;
    for (uVar5 = 0; uVar5 < (uint)(*(int *)(this + 0x138) - *(int *)(this + 0x134) >> 2);
        uVar5 = uVar5 + 1) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(*(int **)(param_1 + 0x4c));
      if (iVar3 == *(int *)(*(int *)(this + 0x140) + iVar2)) {
        piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1,0xc4a4,0xc4a4,this);
        if (piVar4 == (int *)0x0) {
          return;
        }
        iVar3 = *(int *)(this + 0x134);
        fVar1 = *(float *)(iVar2 + iVar3);
        if ((byte)(fVar1 < _DAT_086648ec |
                   (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
          pfVar6 = (float *)(*(int *)(*(int *)(this + 0x104) + 0x1c4) + iVar2);
          if (*(float *)(iVar2 + iVar3) <= *pfVar6) {
            pfVar6 = (float *)(iVar2 + iVar3);
            lVar7 = (longdouble)(**(code **)(*piVar4 + 0x14))(piVar4);
            lVar8 = (longdouble)(**(code **)(*piVar4 + 0x1c))(piVar4);
            lVar7 = (longdouble)*pfVar6 - ((longdouble)(float)lVar7 - lVar8);
            if ((longdouble)0 <= lVar7) {
              iVar3 = *(int *)(this + 0x134);
              lVar7 = (longdouble)*(float *)(iVar2 + iVar3) - lVar7;
            }
            else {
              iVar3 = *(int *)(this + 0x134);
              lVar7 = (longdouble)*(float *)(iVar2 + iVar3);
            }
            (**(code **)(*piVar4 + 0x24))(piVar4,*(undefined4 *)(iVar2 + iVar3),pfVar6,pfVar6);
          }
          else {
            lVar7 = (longdouble)(**(code **)(*piVar4 + 0x14))(piVar4);
            lVar8 = (longdouble)(**(code **)(*piVar4 + 0x1c))(piVar4);
            lVar7 = (longdouble)*pfVar6 - ((longdouble)(float)lVar7 - lVar8);
            if ((longdouble)0 <= lVar7) {
              iVar3 = *(int *)(this + 0x104);
              lVar7 = (longdouble)*(float *)(*(int *)(iVar3 + 0x1c4) + iVar2) - lVar7;
            }
            else {
              iVar3 = *(int *)(this + 0x104);
              lVar7 = (longdouble)*(float *)(*(int *)(iVar3 + 0x1c4) + iVar2);
            }
            (**(code **)(*piVar4 + 0x24))
                      (piVar4,*(undefined4 *)(*(int *)(iVar3 + 0x1c4) + iVar2),iVar3,iVar3);
          }
          local_3c = (float)lVar7;
          *(float *)(*(int *)(this + 0x134) + iVar2) =
               *(float *)(*(int *)(this + 0x134) + iVar2) - local_3c;
          return;
        }
        (**(code **)(*piVar4 + 0x24))
                  (piVar4,*(undefined4 *)(iVar2 + *(int *)(*(int *)(this + 0x104) + 0x1c4)),uVar5,
                   uVar5);
        return;
      }
      iVar2 = iVar2 + 4;
    }
  }
  return;
}

