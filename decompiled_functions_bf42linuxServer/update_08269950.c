// Original: update
// Cleaned: update
// Address: 0x08269950


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ActiveKitPart::update(dice::ref2::io::PlayerInput const&, int,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::ActiveKitPart::update
          (ActiveKitPart *this,PlayerInput *param_1,int param_2,IPlayer *param_3)

{
  float fVar1;
  float fVar2;
  Vec3 *pVVar3;
  uint uVar4;
  byte bVar5;
  ActiveKitPart AVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  IObject *pIVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar13;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *extraout_ECX_09;
  int *extraout_ECX_10;
  Vec3 *pVVar14;
  bool bVar15;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pVVar3 = *(Vec3 **)(this + 0x4c);
  if (*(int *)(this + 0x108) == 4) {
    uVar4 = *(uint *)(pVVar3 + 0x17c);
    bVar5 = 0;
    if (uVar4 < 0x37) {
      bVar5 = (byte)uVar4 & 0x1f;
      bVar5 = (byte)(*(uint *)(param_1 + 0xdc) >> bVar5) |
              (byte)(*(uint *)(param_1 + 0xe0) << 0x20 - bVar5);
      if ((uVar4 & 0x20) != 0) {
        bVar5 = (byte)(*(uint *)(param_1 + 0xe0) >> ((byte)uVar4 & 0x1f));
      }
      bVar5 = bVar5 & 1;
    }
    if (bVar5 == 0) {
      bVar15 = false;
    }
    else {
      bVar15 = _DAT_086648e8 < *(float *)(param_1 + uVar4 * 4);
    }
    if (bVar15) {
      *(undefined4 *)(this + 0x108) = 3;
    }
    goto LAB_08269a40;
  }
  uVar4 = *(uint *)(pVVar3 + 0x184);
  if ((((param_2 & uVar4) != 0) ||
      ((param_2 & *(uint *)(pVVar3 + 0x180)) != *(uint *)(pVVar3 + 0x180))) ||
     (fVar1 = *(float *)(this + 0x110), 1.0 <= fVar1)) {
    *(undefined4 *)(this + 0x108) = 3;
    if (((*(int *)(this + 0x10c) != 3) && (*(int **)(this + 0xf8) != (int *)0x0)) &&
       (piVar7 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                  (*(undefined4 *)(this + 0xf8),0,pVVar3,pVVar3),
       piVar7 != (int *)0x0)) {
      if (*(float *)(this + 0x110) < 1.0) {
        (**(code **)(*piVar7 + 0xc))(piVar7,3,uVar4,uVar4);
        *(undefined4 *)(this + 0x10c) = 3;
      }
      else {
        (**(code **)(*piVar7 + 0x14))(piVar7);
        (**(code **)(*piVar7 + 0xc))(piVar7,2);
        *(undefined4 *)(this + 0x10c) = 2;
      }
    }
  }
  else {
    pIVar10 = *(IObject **)(pVVar3 + 0x178);
    bVar5 = 0;
    if (pIVar10 < (IObject *)0x37) {
      bVar5 = (byte)pIVar10 & 0x1f;
      bVar5 = (byte)(*(uint *)(param_1 + 0xdc) >> bVar5) |
              (byte)(*(uint *)(param_1 + 0xe0) << 0x20 - bVar5);
      if (((uint)pIVar10 & 0x20) != 0) {
        bVar5 = (byte)(*(uint *)(param_1 + 0xe0) >> ((byte)pIVar10 & 0x1f));
      }
      bVar5 = bVar5 & 1;
    }
    if (bVar5 == 0) {
      bVar15 = false;
    }
    else {
      bVar15 = _DAT_086648e8 < *(float *)(param_1 + (int)pIVar10 * 4);
    }
    pVVar14 = pVVar3;
    if ((bVar15) && (*(float *)(this + 0x118) <= 0.0)) {
      pVVar14 = (Vec3 *)&local_2c;
      pIVar10 = (IObject *)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
      piVar7 = (int *)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
      puVar11 = (undefined4 *)(**(code **)(*piVar7 + 0x38))(piVar7);
      local_2c = *puVar11;
      local_28 = puVar11[1];
      local_24 = puVar11[2];
      AVar6 = (ActiveKitPart)hasRoomForJump(pVVar14,pIVar10);
      this[0x125] = AVar6;
      if (AVar6 != (ActiveKitPart)0x0) {
        this[0x124] = (ActiveKitPart)0x1;
        *(undefined4 *)(this + 0x108) = 0;
        *(float *)(this + 0x110) = *(float *)(this + 0x110) + *(float *)(pVVar3 + 0x194);
        *(undefined4 *)(this + 0x118) = *(undefined4 *)(pVVar3 + 400);
        piVar9 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        piVar7 = (int *)0x0;
        piVar8 = extraout_ECX_07;
        if (piVar9 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_IPlayerObject,pVVar3,pVVar3);
          piVar8 = extraout_ECX_08;
        }
        while (piVar7 != (int *)0x0) {
          if (piVar7 == *(int **)(this + 0x11c)) {
            iVar12 = *piVar7;
          }
          else {
            iVar12 = *piVar7;
            piVar8 = piVar7;
          }
          (**(code **)(iVar12 + 0x9c))(piVar7,piVar7 == *(int **)(this + 0x11c),param_3,piVar8);
          piVar9 = (int *)piVar7[0x15];
          piVar7 = (int *)0x0;
          piVar8 = extraout_ECX_09;
          if (piVar9 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_IPlayerObject,0,0);
            piVar8 = extraout_ECX_10;
          }
        }
        if ((*(int **)(this + 0xf8) != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                      (*(undefined4 *)(this + 0xf8),0,0,0), piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 0x14))(piVar7);
          (**(code **)(*piVar7 + 0xc))(piVar7,0);
        }
        *(undefined4 *)(this + 0x10c) = 0;
        *(undefined4 *)(this + 0x120) = 0;
        goto LAB_082699b4;
      }
      fVar1 = *(float *)(this + 0x110);
    }
    *(undefined4 *)(this + 0x108) = 1;
    *(float *)(this + 0x110) = fVar1 + *(float *)(pVVar3 + 0x198);
    if (*(float *)(pVVar3 + 0x1a4) < (float)*(int *)(this + 0x120)) {
      this[0x124] = (ActiveKitPart)0x0;
      piVar9 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      piVar7 = (int *)0x0;
      piVar8 = extraout_ECX_03;
      if (piVar9 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_IPlayerObject,pVVar14,pVVar14);
        piVar8 = extraout_ECX_04;
      }
      while (piVar7 != (int *)0x0) {
        if (piVar7 == *(int **)(this + 0x11c)) {
          iVar12 = *piVar7;
        }
        else {
          iVar12 = *piVar7;
          pIVar10 = (IObject *)param_3;
          piVar8 = piVar7;
        }
        (**(code **)(iVar12 + 0x9c))(piVar7,piVar7 != *(int **)(this + 0x11c),param_3,piVar8);
        piVar9 = (int *)piVar7[0x15];
        piVar7 = (int *)0x0;
        piVar8 = extraout_ECX_05;
        if (piVar9 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_IPlayerObject,pIVar10,pIVar10);
          piVar8 = extraout_ECX_06;
        }
      }
      if (*(int *)(this + 0x108) != *(int *)(this + 0x10c)) {
        if ((*(int **)(this + 0xf8) != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                      (*(undefined4 *)(this + 0xf8),0,piVar8,piVar8),
           piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 0xc))(piVar7,1,pIVar10,pIVar10);
        }
        *(undefined4 *)(this + 0x10c) = 1;
      }
    }
    else {
      *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
      piVar8 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      piVar7 = (int *)0x0;
      uVar13 = extraout_ECX;
      if (piVar8 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerObject,pIVar10,pIVar10);
        uVar13 = extraout_ECX_00;
      }
      while (piVar7 != (int *)0x0) {
        if (piVar7 == *(int **)(this + 0x11c)) {
          (**(code **)(*piVar7 + 0x9c))(piVar7,1,param_3,uVar13);
          uVar13 = extraout_ECX_02;
        }
        piVar8 = (int *)piVar7[0x15];
        piVar7 = (int *)0x0;
        if (piVar8 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerObject,0,0);
          uVar13 = extraout_ECX_01;
        }
      }
    }
  }
LAB_082699b4:
  bVar5 = 0;
  uVar4 = *(uint *)(pVVar3 + 0x17c);
  if (uVar4 < 0x37) {
    bVar5 = (byte)uVar4 & 0x1f;
    bVar5 = (byte)(*(uint *)(param_1 + 0xdc) >> bVar5) |
            (byte)(*(uint *)(param_1 + 0xe0) << 0x20 - bVar5);
    if ((uVar4 & 0x20) != 0) {
      bVar5 = (byte)(*(uint *)(param_1 + 0xe0) >> ((byte)uVar4 & 0x1f));
    }
    bVar5 = bVar5 & 1;
  }
  if (bVar5 == 0) {
    bVar15 = false;
  }
  else {
    bVar15 = _DAT_086648e8 < *(float *)(param_1 + uVar4 * 4);
  }
  if ((bVar15) && (*(undefined4 *)(this + 0x108) = 4, *(int *)(this + 0x10c) != 4)) {
    if ((*(int **)(this + 0xf8) != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                  (*(undefined4 *)(this + 0xf8),0,uVar4,uVar4), piVar7 != (int *)0x0
       )) {
      (**(code **)(*piVar7 + 0x14))(piVar7);
      (**(code **)(*piVar7 + 0xc))(piVar7,4);
    }
    *(undefined4 *)(this + 0x10c) = 4;
  }
LAB_08269a40:
  fVar1 = *(float *)(this + 0x110);
  fVar2 = *(float *)(pVVar3 + 0x19c);
  *(float *)(this + 0x118) = *(float *)(this + 0x118) - _DAT_08685d2c;
  *(float *)(this + 0x110) = fVar1 - fVar2;
  if (fVar1 - fVar2 < 0.0) {
    *(undefined4 *)(this + 0x110) = 0;
  }
  return;
}

