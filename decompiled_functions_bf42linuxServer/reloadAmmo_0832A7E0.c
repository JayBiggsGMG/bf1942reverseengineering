// Original: reloadAmmo
// Cleaned: reloadAmmo
// Address: 0x0832A7E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SupplyDepot::reloadAmmo(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::ref2::world::SupplyDepot::reloadAmmo(SupplyDepot *this,IPlayerObject *param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  FireArms *this_00;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  uint local_2c;
  int local_1c;
  undefined4 *local_18;
  
  piVar5 = (int *)0x0;
  if (param_1 != (IPlayerObject *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
  }
  while (piVar3 = piVar5, piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerControlObject,piVar3,piVar3);
    if (piVar5 != (int *)0x0) goto LAB_0832a84a;
    piVar2 = (int *)piVar3[0x14];
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar3,piVar3);
    }
  }
  piVar5 = (int *)0x0;
LAB_0832a84a:
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x40))(piVar5);
    local_1c = *(int *)(*piVar5 + 8);
    if (local_1c != *piVar5) {
      do {
        piVar3 = *(int **)(local_1c + 0x14);
        if (piVar3 != (int *)0x0) {
          puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x58))(piVar3);
          for (local_18 = (undefined4 *)*puVar6; local_18 != (undefined4 *)puVar6[1];
              local_18 = local_18 + 1) {
            this_00 = (FireArms *)*local_18;
            iVar7 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c));
            if ((iVar7 == CID_HandFireArmsTemplate) ||
               (iVar7 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
               iVar7 == CID_FireArmsTemplate)) {
              iVar7 = 0;
              for (uVar10 = 0; uVar10 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2)
                  ; uVar10 = uVar10 + 1) {
                iVar8 = *(int *)(this + 0x118);
                if (*(int *)(iVar7 + iVar8) == 0) {
LAB_0832a926:
                  iVar4 = *(int *)(this + 0x10c);
                  fVar1 = *(float *)(iVar7 + iVar4);
                  if ((byte)(fVar1 < _DAT_086648ec |
                             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8)
                            | (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) ==
                      0x40) {
                    FireArms::reloadAmmo(this_00,*(uint *)(iVar7 + iVar8));
                  }
                  else if (*(float *)(iVar7 + iVar4) <= (float)(int)*(uint *)(iVar7 + iVar8)) {
                    local_2c = (uint)(longlong)ROUND(*(float *)(iVar7 + iVar4));
                    iVar8 = FireArms::reloadAmmo(this_00,local_2c);
                    pfVar9 = (float *)(*(int *)(this + 0x10c) + iVar7);
                    *pfVar9 = *pfVar9 - (*pfVar9 - (float)iVar8);
                  }
                  else {
                    iVar8 = FireArms::reloadAmmo(this_00,*(uint *)(iVar7 + iVar8));
                    *(float *)(*(int *)(this + 0x10c) + iVar7) =
                         *(float *)(*(int *)(this + 0x10c) + iVar7) -
                         (float)(*(int *)(*(int *)(this + 0x118) + iVar7) - iVar8);
                  }
                }
                else {
                  iVar8 = FireArms::getAmmoType(this_00);
                  if (iVar8 == *(int *)(*(int *)(*(int *)(this + 0x104) + 0x144) + iVar7)) {
                    iVar8 = *(int *)(this + 0x118);
                    goto LAB_0832a926;
                  }
                }
                iVar7 = iVar7 + 4;
              }
            }
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1c);
      } while (local_1c != *piVar5);
    }
  }
  return;
}

