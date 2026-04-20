// Original: addObjectToCuller
// Cleaned: addObjectToCuller
// Address: 0x081A3460


/* dice::ref2::world::ObjectManager::addObjectToCuller(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToCuller(ObjectManager *this,IObject *param_1)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 extraout_ECX;
  longdouble lVar8;
  int *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  uVar3 = *(uint *)(param_1 + 4);
  if ((uVar3 & 0x200) == 0) {
    if ((this[0xc] != (ObjectManager)0x0) || (uVar3 = uVar3 & 8, uVar3 != 0)) {
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x8000000,0,uVar3);
      local_160 = *(int **)(this + 0x18);
      goto LAB_081a34a5;
    }
    uVar5 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,0,0x8000000,0);
    local_160 = *(int **)(this + 0x14);
  }
  else {
    if ((this[0xc] != (ObjectManager)0x0) || (uVar3 = uVar3 & 8, uVar3 != 0)) {
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x8000000,0,uVar3);
      local_160 = *(int **)(this + 8);
      goto LAB_081a34a5;
    }
    uVar5 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,0,0x8000000,0);
    local_160 = *(int **)(this + 0x10);
  }
  piVar6 = *(int **)(param_1 + 0x5c);
  if ((piVar6 != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,geom::IID_IScaleable,uVar5,uVar5),
     piVar6 != (int *)0x0)) {
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x10))(piVar6);
    local_15c = 0x3f800000;
    local_158 = 0x3f800000;
    local_154 = 0x3f800000;
    fVar1 = *pfVar7;
    bVar2 = false;
    if (((byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40) &&
       ((fVar1 = pfVar7[1],
        (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40 &&
        (fVar1 = pfVar7[2],
        (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40)))) {
      bVar2 = true;
    }
    if (!bVar2) {
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x80000,0,local_160);
    }
  }
LAB_081a34a5:
  iVar4 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  local_15c = *(undefined4 *)(iVar4 + 0x30);
  local_158 = *(undefined4 *)(iVar4 + 0x34);
  local_154 = *(undefined4 *)(iVar4 + 0x38);
  iVar4 = *local_160;
  lVar8 = (longdouble)
          (**(code **)(*(int *)param_1 + 0x48))(param_1,extraout_ECX,extraout_ECX,param_1);
  uVar5 = (**(code **)(iVar4 + 0x10))(local_160,&local_15c,(float)lVar8);
  *(undefined4 *)(param_1 + 0x70) = uVar5;
  return;
}

