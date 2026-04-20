// Original: update
// Cleaned: update
// Address: 0x08179FB0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Armor::update(float) */

undefined4 __thiscall dice::ref2::world::Armor::update(Armor *this,float param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 extraout_EDX;
  longdouble lVar11;
  longdouble lVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  allocator *paVar16;
  float local_16c;
  float local_168;
  float local_164;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  char local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  piVar9 = *(int **)(this + 0x34);
  this[0x10] = this[0x11];
  piVar8 = (int *)piVar9[0x18];
  if (piVar8 == (int *)0x0) {
LAB_08179fe9:
    this[0x11] = (Armor)0x0;
  }
  else {
    cVar4 = (**(code **)(*piVar8 + 0xcc))(piVar8);
    if (cVar4 == '\0') {
      piVar9 = *(int **)(this + 0x34);
      goto LAB_08179fe9;
    }
    piVar9 = *(int **)(this + 0x34);
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x38))(piVar9);
  local_2c = *puVar5;
  local_28 = (float)puVar5[1];
  local_24 = puVar5[2];
  lVar11 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_2c,local_24)
  ;
  if (lVar11 <= (longdouble)local_28 - (longdouble)*(float *)(this + 0x144)) {
    this[0x130] = (Armor)0x0;
  }
  else {
    this[0x10] = (Armor)0x1;
    this[0x130] = (Armor)0x1;
  }
  if ((this[0x110] != (Armor)0x0) ||
     (pcVar15 = bf::IID_IGameServer,
     piVar8 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer),
     piVar8 == (int *)0x0)) goto LAB_0817a050;
  fVar2 = *(float *)(this + 0xe8);
  *(float *)(this + 0xe8) = param_1 + fVar2;
  if (1.0 <= param_1 + fVar2) {
    uVar13 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))
                       (*(int **)(*(int *)(this + 0x34) + 0x4c));
    uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 != CID_BFSoldierTemplate) {
      if ((*(float *)(this + 0x38) <= *(float *)(this + 0xf0)) &&
         (fVar2 = *(float *)(this + 0x11c),
         (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
        (**(code **)(*piVar8 + 0xec))(piVar8);
        local_16c = 0.0;
        local_168 = 0.0;
        local_164 = 0.0;
        pcVar15 = (char *)0xffffffff;
        (**(code **)(*piVar8 + 0xf4))
                  (piVar8,*(undefined4 *)(this + 0x34),
                   *(float *)(this + 0xe8) * *(float *)(this + 0x11c),0xffffffff,0xffffffff,
                   0xffffffff,0,0,0,0xffffffff,0,1);
        uVar10 = extraout_EDX;
      }
      if (_DAT_08674ba4 < *(float *)(this + 0x120)) {
        piVar9 = *(int **)(*(int *)(this + 0x34) + 0x60);
        if (piVar9 == (int *)0x0) {
          std::string::string((string *)&local_16c,"",local_15c);
          paVar16 = local_13c;
          puVar14 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar16);
          Debug::Debug(local_11c,4,local_14c,0,&local_16c,puVar14,paVar16,uVar10);
          pcVar15 = "No physicsNodeComp!";
          std::operator<<(local_10c,"No physicsNodeComp!");
          Debug::~Debug(local_11c);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            pcVar15 = local_12c;
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)((int)local_16c + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            pcVar15 = local_12c;
            std::string::_Rep::_M_destroy((allocator *)((int)local_16c + -0xc));
          }
        }
        if ((this[0x129] == (Armor)0x1) ||
           (cVar4 = (**(code **)(*piVar9 + 0xcc))(piVar9,pcVar15), cVar4 == '\x01')) {
          local_16c = 0.0;
          local_168 = 0.0;
          local_164 = 0.0;
          iVar7 = (**(code **)(**(int **)(this + 0x34) + 0x40))(*(int **)(this + 0x34));
          lVar11 = (longdouble)
                   (**(code **)(*geom::terrainBase + 0x54))
                             (geom::terrainBase,*(undefined4 *)(iVar7 + 0x30),
                              *(undefined4 *)(iVar7 + 0x38),&local_16c);
          lVar12 = (longdouble)(**(code **)(**(int **)(this + 0x34) + 0x48))(*(int **)(this + 0x34))
          ;
          if ((longdouble)*(float *)(iVar7 + 0x34) - (lVar12 + lVar12) < (longdouble)(float)lVar11)
          {
            lVar12 = (longdouble)(**(code **)(*(int *)this + 0xfc))(this);
            if ((longdouble)(float)lVar11 + (longdouble)_DAT_08665fa0 <= lVar12) {
              if (*(float *)(iVar7 + 0x14) < _DAT_0867460c) {
                (**(code **)(*piVar8 + 0xec))(piVar8);
                goto LAB_0817a4f3;
              }
            }
            else if (*(float *)(iVar7 + 0x18) * local_164 +
                     *(float *)(iVar7 + 0x14) * local_168 + *(float *)(iVar7 + 0x10) * local_16c <
                     _DAT_0867460c) {
              (**(code **)(*piVar8 + 0xec))(piVar8);
LAB_0817a4f3:
              (**(code **)(*piVar8 + 0xf4))
                        (piVar8,*(undefined4 *)(this + 0x34),
                         *(float *)(this + 0xe8) * *(float *)(this + 0x120),0xffffffff,0xffffffff,
                         0xffffffff,0,0,0,0xffffffff,0,1);
              *(undefined4 *)(this + 300) = 0x14;
            }
          }
        }
      }
    }
    *(undefined4 *)(this + 0xe8) = 0;
  }
  if ((this[0x10] == (Armor)0x0) || (this[0xe0] == (Armor)0x0)) {
    *(undefined4 *)(this + 0xe4) = *(undefined4 *)(this + 0xec);
  }
  else {
    fVar2 = *(float *)(this + 0xe4);
    *(float *)(this + 0xe4) = fVar2 - param_1;
    if (fVar2 - param_1 < 0.0) {
      (**(code **)(*piVar8 + 0xec))(piVar8);
      (**(code **)(*piVar8 + 0xf4))
                (piVar8,*(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x124),0xffffffff,
                 0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      *(undefined4 *)(this + 0xe4) = 0x3f800000;
    }
  }
  if ((this[0x130] == (Armor)0x0) || (this[0x138] == (Armor)0x0)) {
    *(undefined4 *)(this + 0x13c) = *(undefined4 *)(this + 0x140);
  }
  else {
    fVar2 = *(float *)(this + 0x13c);
    *(float *)(this + 0x13c) = fVar2 - param_1;
    if (fVar2 - param_1 < 0.0) {
      (**(code **)(*piVar8 + 0xec))(piVar8);
      (**(code **)(*piVar8 + 0xf4))
                (piVar8,*(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x134),0xffffffff,
                 0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      *(undefined4 *)(this + 0x13c) = 0x3f800000;
    }
  }
LAB_0817a050:
  if (this[0x128] == (Armor)0x0) {
    playEffect(this);
  }
  uVar6 = *(uint *)(this + 0xd4);
  uVar3 = *(uint *)(this + 0xd8);
  fVar2 = param_1;
  while (uVar6 != uVar3) {
    fVar2 = *(float *)(this + uVar6 * 4 + 0x94) - fVar2;
    *(float *)(this + uVar6 * 4 + 0x94) = fVar2;
    if (0.0 <= fVar2) break;
    uVar6 = uVar6 + 1 & 0xf;
    fVar2 = -fVar2;
    *(uint *)(this + 0xd4) = uVar6;
  }
  if ((this[0x129] == (Armor)0x0) &&
     (iVar7 = (**(code **)(**(int **)(this + 0x34) + 0x38))(*(int **)(this + 0x34)),
     *(float *)(this + 0x28) < *(float *)(iVar7 + 4))) {
    iVar7 = (**(code **)(**(int **)(this + 0x34) + 0x38))(*(int **)(this + 0x34));
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(iVar7 + 4);
  }
  iVar7 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))
                    (*(int **)(*(int *)(this + 0x34) + 0x4c));
  if ((iVar7 != CID_BFSoldierTemplate) || (this[0x129] != (Armor)0x0)) {
    *(float *)(this + 0x2c) = *(float *)(this + 0x2c) - param_1;
  }
  if (*(float *)(this + 0x2c) < 0.0) {
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x14) = 0xffffffff;
    this[0x30] = (Armor)0x1;
  }
  this[0x129] = (Armor)0x0;
  return 1;
}

