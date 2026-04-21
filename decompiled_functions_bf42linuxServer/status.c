// Original: status
// Cleaned: status
// Address: 0x0817AA50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Armor::status(float) */

void __thiscall dice::ref2::world::Armor::status(Armor *this,float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  ICompositeObject *pIVar6;
  IPlayer *pIVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *unaff_EBX;
  ushort uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined4 uVar24;
  
  fVar1 = (float)_DAT_08674e90;
  this[0xf4] = (Armor)0x1;
  if (fVar1 < param_1) {
    fVar1 = *(float *)(this + 0x38);
    fVar2 = *(float *)(this + 0xf0);
    if (((fVar1 < fVar2) && (_DAT_08674608 < fVar1)) || (fVar2 < param_1)) {
      if (((fVar2 < fVar1) && (_DAT_08674608 < fVar1)) || (param_1 <= fVar2)) goto LAB_0817ab67;
      uVar12 = (ushort)(_DAT_08674608 < fVar1) << 8 |
               (ushort)(NAN(_DAT_08674608) || NAN(fVar1)) << 10 |
               (ushort)(_DAT_08674608 == fVar1) << 0xe;
      piVar5 = (int *)(uint)uVar12;
      if ((char)(uVar12 >> 8) == '\0') {
        piVar8 = *(int **)(this + 0x34);
        piVar11 = (int *)0x0;
        if (piVar8 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject);
          piVar11 = piVar5;
        }
        piVar8 = (int *)0x0;
        if (piVar11 != (int *)0x0) {
          uVar9 = CID_LodObjectTemplate;
          uVar23 = CID_PlayerControlObjectTemplate;
          pIVar6 = (ICompositeObject *)
                   (**(code **)(*piVar11 + 0x7c))
                             (piVar11,CID_LodObjectTemplate,CID_PlayerControlObjectTemplate,piVar5);
          piVar5 = (int *)internalFindFirstChildOfCID(pIVar6,uVar9,uVar23);
          piVar8 = piVar5;
        }
        if (piVar8 != (int *)0x0) {
          unaff_EBX = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ILodObject,piVar5,piVar5);
          piVar5 = (int *)0x0;
          if (unaff_EBX != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*unaff_EBX + 0xc))(unaff_EBX);
            piVar5 = (int *)(**(code **)(*piVar5 + 0x18))(piVar5);
            if (piVar5 == CID_DistCompareLodSelector2) {
              piVar5 = (int *)(**(code **)(*unaff_EBX + 0xc))(unaff_EBX);
              piVar5 = (int *)(**(code **)(*piVar5 + 0x30))(piVar5,0);
            }
          }
        }
      }
      piVar8 = *(int **)(this + 0x34);
      piVar11 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerObject,unaff_EBX,unaff_EBX);
        piVar11 = piVar5;
      }
      (**(code **)(*piVar11 + 0x9c))(piVar11,0x13,0,piVar5);
      this[0x110] = (Armor)0x0;
      this[0x111] = (Armor)0x0;
    }
    else {
      piVar5 = (int *)(uint)(ushort)((ushort)(_DAT_08674608 < fVar1) << 8 |
                                     (ushort)(NAN(_DAT_08674608) || NAN(fVar1)) << 10 |
                                    (ushort)(_DAT_08674608 == fVar1) << 0xe);
      if (_DAT_08674608 >= fVar1) {
        piVar8 = *(int **)(this + 0x34);
        piVar11 = (int *)0x0;
        if (piVar8 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject);
          piVar11 = piVar5;
        }
        piVar8 = (int *)0x0;
        if (piVar11 != (int *)0x0) {
          uVar9 = CID_LodObjectTemplate;
          uVar23 = CID_PlayerControlObjectTemplate;
          pIVar6 = (ICompositeObject *)
                   (**(code **)(*piVar11 + 0x7c))
                             (piVar11,CID_LodObjectTemplate,CID_PlayerControlObjectTemplate,piVar5);
          piVar5 = (int *)internalFindFirstChildOfCID(pIVar6,uVar9,uVar23);
          piVar8 = piVar5;
        }
        if (piVar8 != (int *)0x0) {
          unaff_EBX = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ILodObject,piVar5,piVar5);
          piVar5 = (int *)0x0;
          if (unaff_EBX != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*unaff_EBX + 0xc))(unaff_EBX);
            piVar5 = (int *)(**(code **)(*piVar5 + 0x18))(piVar5);
            if (piVar5 == CID_DistCompareLodSelector2) {
              piVar5 = (int *)(**(code **)(*unaff_EBX + 0xc))(unaff_EBX);
              piVar5 = (int *)(**(code **)(*piVar5 + 0x30))(piVar5,0);
            }
          }
        }
      }
      piVar8 = *(int **)(this + 0x34);
      piVar11 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerObject,unaff_EBX,unaff_EBX);
        piVar11 = piVar5;
      }
      (**(code **)(*piVar11 + 0x9c))(piVar11,0x14,0,piVar5);
      this[0x110] = (Armor)0x0;
      this[0x111] = (Armor)0x1;
    }
    this[0x128] = (Armor)0x0;
    goto LAB_0817ab67;
  }
  this[0x110] = (Armor)0x1;
  this[0x111] = (Armor)0x1;
  pIVar7 = (IPlayer *)
           (**(code **)(*playerManager + 0x18))(playerManager,*(undefined4 *)(this + 0x14));
  piVar8 = (int *)bf::getBFPlayer(pIVar7);
  piVar5 = piVar8;
  if (piVar8 == (int *)0x0) {
LAB_0817ad4d:
    piVar11 = *(int **)(this + 0x34);
  }
  else {
    piVar11 = *(int **)(this + 0x34);
    piVar3 = (int *)piVar11[0x13];
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3);
      if (piVar5 != CID_BFSoldierTemplate) {
        (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0x1c))
                  (*(int **)(*(int *)(this + 0x34) + 0x4c));
        piVar5 = (int *)bf::BFPlayer::addVehicleDestroyed((uint)piVar8);
      }
      goto LAB_0817ad4d;
    }
  }
  piVar8 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ICompositeObject,0,0);
    piVar8 = piVar5;
  }
  piVar11 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    uVar9 = CID_LodObjectTemplate;
    uVar23 = CID_PlayerControlObjectTemplate;
    pIVar6 = (ICompositeObject *)
             (**(code **)(*piVar8 + 0x7c))
                       (piVar8,CID_LodObjectTemplate,CID_PlayerControlObjectTemplate,piVar5);
    piVar5 = (int *)internalFindFirstChildOfCID(pIVar6,uVar9,uVar23);
    piVar11 = piVar5;
  }
  if ((piVar11 != (int *)0x0) &&
     (piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ILodObject,piVar5,piVar5),
     piVar8 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar8 + 0xc))(piVar8);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))(piVar5);
    if (piVar5 == CID_DistCompareLodSelector2) {
      piVar5 = (int *)(**(code **)(*piVar8 + 0xc))(piVar8);
      (**(code **)(*piVar5 + 0x30))(piVar5,1);
    }
  }
  piVar5 = *(int **)(this + 0x34);
  piVar11 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar11 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,piVar8,piVar8);
  }
  (**(code **)(*piVar11 + 0x9c))(piVar11,0x15,0,piVar8);
  if (_DAT_08674608 < *(float *)(this + 0x100)) {
    iVar4 = *bf::game;
    uVar24 = 0;
    uVar9 = (uint)(byte)this[0x30];
    uVar22 = 0x3f800000;
    uVar21 = *(undefined4 *)(this + 0x34);
    uVar20 = *(undefined4 *)(this + 0x104);
    uVar19 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar17 = 0;
    uVar16 = *(undefined4 *)(this + 0x14);
    uVar15 = *(undefined4 *)(this + 0x100);
    uVar14 = *(undefined4 *)(this + 0xfc);
    uVar13 = *(undefined4 *)(this + 0xf8);
    puVar10 = (undefined4 *)(**(code **)(**(int **)(this + 0x34) + 0x38))(*(int **)(this + 0x34));
    (**(code **)(iVar4 + 0x38))
              (bf::game,*puVar10,puVar10[1],puVar10[2],uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,
               uVar19,uVar20,uVar21,uVar22,uVar9,uVar24,*puVar10,puVar10[1],puVar10[2]);
  }
LAB_0817ab67:
  this[0xf4] = (Armor)0x0;
  return;
}

