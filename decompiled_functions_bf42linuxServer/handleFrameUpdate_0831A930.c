// Original: handleFrameUpdate
// Cleaned: handleFrameUpdate
// Address: 0x0831A930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectSpawner::handleFrameUpdate(float) */

void __thiscall
dice::ref2::world::ObjectSpawner::handleFrameUpdate(ObjectSpawner *this,float param_1)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  float fVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
  ICompositeObject *pIVar14;
  undefined4 *puVar15;
  int *extraout_ECX;
  undefined4 unaff_EBX;
  ObjectSpawner **ppOVar16;
  int iVar17;
  undefined4 *puVar18;
  ushort uVar19;
  undefined8 uVar20;
  int aiStackY_b8 [3];
  int *piStack_a0;
  ObjectSpawner *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  ICompositeObject *local_80;
  undefined4 local_7c [12];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar8 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  ppOVar16 = &local_9c;
  if (((iVar8 != 0) &&
      (piVar10 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),1), this[0x130] != (ObjectSpawner)0x0)
      ) && (*(int *)(this + 0x148) != 0)) {
    local_9c = this + 0x110;
    iVar17 = 0;
    local_84 = (int *)0x0;
    iVar8 = *(int *)(this + 0x110);
    for (; piVar9 = (int *)(*(int *)(local_9c + 4) - iVar8 >> 2), local_84 < piVar9;
        local_84 = (int *)((int)local_84 + 1)) {
      piVar9 = (int *)(*(int *)(this + 0x110) + iVar17);
      if (*piVar9 == -1) {
        if ((char)piVar10 != '\x01') goto LAB_0831aa10;
        fVar1 = *(float *)(this + 0x120);
        piVar9 = (int *)CONCAT22((short)((uint)piVar9 >> 0x10),
                                 (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1) {
          if (*(int *)(this + 0x11c) == -1) {
            *(float *)(this + 0x120) = fVar1 - param_1;
          }
          else {
            piStack_a0 = piVar9;
            piVar10 = (int *)(**(code **)(*objectManager + 0x20))
                                       (objectManager,*(int *)(this + 0x11c),piVar9);
            if (piVar10 == (int *)0x0) {
              *(undefined4 *)(this + 0x11c) = 0xffffffff;
              *(float *)(this + 0x120) = *(float *)(this + 0x120) - param_1;
LAB_0831ab23:
              iVar8 = *(int *)(this + 0x110);
            }
            else {
              piStack_a0 = piVar10;
              piVar9 = (int *)(**(code **)(*piVar10 + 0x28))(piVar10,0xc4a4,0xc4a4);
              if ((piVar9 == (int *)0x0) ||
                 (cVar6 = (**(code **)(*piVar9 + 200))(piVar9), cVar6 != '\x01')) {
                pfVar12 = (float *)(**(code **)(*piVar10 + 0x38))(piVar10);
                pfVar13 = (float *)(**(code **)(*(int *)this + 0x38))(this);
                local_3c = *pfVar13 - *pfVar12;
                local_38 = pfVar13[1] - pfVar12[1];
                local_34 = pfVar13[2] - pfVar12[2];
                local_2c = local_3c;
                local_28 = local_38;
                local_24 = local_34;
                if (*(float *)(*(int *)(this + 0x108) + 0x16c) <
                    ABS(SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38))) {
                  *(float *)(this + 0x120) = *(float *)(this + 0x120) - param_1;
                  goto LAB_0831ab23;
                }
              }
              else {
                *(float *)(this + 0x120) = *(float *)(this + 0x120) - param_1;
              }
              iVar8 = *(int *)(this + 0x110);
            }
          }
        }
        else {
          if (*(int *)(this + 0x11c) != -1) {
            piStack_a0 = piVar10;
            uVar20 = (**(code **)(*objectManager + 0x20))
                               (objectManager,*(int *)(this + 0x11c),piVar10);
            local_88 = (int *)uVar20;
            if (((local_88 != (int *)0x0) &&
                (piStack_a0 = (int *)((ulonglong)uVar20 >> 0x20),
                piVar10 = (int *)(**(code **)(*local_88 + 0x28))(local_88,0xc4a4,0xc4a4),
                piVar10 != (int *)0x0)) &&
               (cVar6 = (**(code **)(*piVar10 + 200))(piVar10), cVar6 == '\x01')) {
              pfVar12 = (float *)(**(code **)(*local_88 + 0x38))(local_88);
              pfVar13 = (float *)(**(code **)(*(int *)this + 0x38))(this);
              local_3c = *pfVar13 - *pfVar12;
              local_38 = pfVar13[1] - pfVar12[1];
              local_34 = pfVar13[2] - pfVar12[2];
              fVar5 = ABS(SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38));
              fVar1 = *(float *)(*(int *)(this + 0x108) + 0x16c);
              uVar19 = (ushort)(fVar1 < fVar5) << 8 | (ushort)(NAN(fVar1) || NAN(fVar5)) << 10 |
                       (ushort)(fVar1 == fVar5) << 0xe;
              piVar10 = (int *)CONCAT22((short)((uint)*(int *)(this + 0x108) >> 0x10),uVar19);
              local_2c = local_3c;
              local_28 = local_38;
              local_24 = local_34;
              if ((char)(uVar19 >> 8) == '\0') {
                piStack_a0 = piVar10;
                (**(code **)(*bf::game + 0x54))(bf::game,local_88,piVar10);
              }
            }
          }
          cVar6 = getHasUseButton(this);
          if (cVar6 != '\0') {
            cVar6 = getHasUseButton(this);
            if (cVar6 == '\0') {
              iVar8 = *(int *)(this + 0x110);
              goto LAB_0831ab19;
            }
            if (this[0x14c] == (ObjectSpawner)0x0) goto LAB_0831ab23;
          }
          uVar11 = spawnObject(this);
          iVar8 = *(int *)(this + 0x110);
          *(undefined4 *)(iVar17 + iVar8) = uVar11;
          *(undefined4 *)(this + 0x11c) = uVar11;
        }
LAB_0831ab19:
        piVar10 = (int *)0x0;
      }
      else {
        piStack_a0 = piVar9;
        piVar9 = (int *)(**(code **)(*objectManager + 0x20))(objectManager,*piVar9,piVar9);
        if (piVar9 == (int *)0x0) {
          iVar8 = *(int *)(this + 0x110);
LAB_0831aa28:
          *(undefined4 *)(iVar17 + iVar8) = 0xffffffff;
        }
        else {
          piStack_a0 = piVar9;
          piVar9 = (int *)(**(code **)(*piVar9 + 0x28))(piVar9,0xc4a4,0xc4a4);
          if (piVar9 == (int *)0x0) {
            iVar8 = *(int *)(this + 0x110);
          }
          else {
            cVar6 = (**(code **)(*piVar9 + 200))(piVar9);
            if (cVar6 == '\x01') {
              iVar8 = *(int *)(this + 0x110);
              goto LAB_0831aa28;
            }
            iVar8 = *(int *)(this + 0x110);
          }
        }
      }
LAB_0831aa10:
      iVar17 = iVar17 + 4;
    }
    if (this[0x164] != (ObjectSpawner)0x0) {
      piVar2 = *(int **)(this + 0x11c);
      piStack_a0 = piVar9;
      local_8c = (int *)(**(code **)(*objectManager + 0x20))(objectManager,piVar2,piVar9);
      if (local_8c != (int *)0x0) {
        piStack_a0 = piVar10;
        piVar10 = (int *)(**(code **)(*local_8c + 8))(local_8c,IID_ICompositeObject,piVar10);
        while (piVar10 != (int *)0x0) {
          piStack_a0 = piVar10;
          piVar9 = (int *)(**(code **)(*piVar10 + 0x28))(piVar10,0xc4a4,0xc4a4);
          if (piVar9 != (int *)0x0) goto LAB_0831ad99;
          piVar9 = (int *)piVar10[0x14];
          piVar10 = (int *)0x0;
          if (piVar9 != (int *)0x0) {
            piStack_a0 = (int *)0x0;
            piVar10 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject,0);
          }
        }
        piVar9 = (int *)0x0;
LAB_0831ad99:
        if ((piVar9 == (int *)0x0) || (cVar6 = (**(code **)(*piVar9 + 200))(piVar9), cVar6 == '\0'))
        {
          local_80 = (ICompositeObject *)0x0;
          piStack_a0 = piVar2;
          pIVar14 = (ICompositeObject *)
                    (**(code **)(*local_8c + 8))(local_8c,IID_ICompositeObject,piVar2);
          getEngineFromChildsAndSiblings(pIVar14,&local_80);
          if (local_80 == (ICompositeObject *)0x0) {
            this[0x164] = (ObjectSpawner)0x0;
            ppOVar16 = &local_9c;
          }
          else {
            piStack_a0 = piVar2;
            iVar8 = (**(code **)(*(int *)local_80 + 0x28))
                              (local_80,IID_IPhysicsNode,IID_IPhysicsNode);
            if (iVar8 == 0) {
              this[0x164] = (ObjectSpawner)0x0;
              ppOVar16 = &local_9c;
            }
            else if (ABS(*(float *)(iVar8 + 0xa0)) < _DAT_08665fa0) {
              local_90 = (int *)getRootParent((ICompositeObject *)this);
              local_3c = 0.0;
              local_38 = 0.0;
              local_34 = 0.0;
              ppOVar16 = &local_9c;
              if ((local_90 != (int *)0x0) &&
                 (local_94 = (int *)local_90[0x18], ppOVar16 = &local_9c, local_94 != (int *)0x0)) {
                iVar8 = *local_94;
                uVar11 = (**(code **)(*local_8c + 0x38))(local_8c);
                (**(code **)(iVar8 + 0x74))(&local_2c,local_94,uVar11);
                ppOVar16 = (ObjectSpawner **)&piStack_a0;
                local_3c = local_2c;
                local_38 = local_28;
                local_34 = local_24;
              }
              piVar10 = (int *)local_8c[0x18];
              if (piVar10 != (int *)0x0) {
                iVar8 = *piVar10;
                *(int **)((int)ppOVar16 + -0x10) = piVar10;
                pcVar3 = *(code **)(iVar8 + 200);
                *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831aff2;
                (*pcVar3)();
                iVar8 = *piVar10;
                *(float **)((int)ppOVar16 + -0xc) = &local_3c;
                *(int **)((int)ppOVar16 + -0x10) = piVar10;
                pcVar3 = *(code **)(iVar8 + 0x40);
                *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831affe;
                (*pcVar3)();
              }
              iVar8 = *(int *)this;
              *(ObjectSpawner **)((int)ppOVar16 + -0x10) = this;
              pcVar3 = *(code **)(iVar8 + 0x40);
              *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831b00d;
              puVar15 = (undefined4 *)(*pcVar3)();
              piVar9 = local_8c;
              puVar18 = local_7c;
              for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar18 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar18 = puVar18 + 1;
              }
              local_4c = *(float *)(this + 0x150) + local_4c;
              local_48 = *(float *)(this + 0x154) + local_48;
              local_44 = *(float *)(this + 0x158) + local_44;
              iVar8 = *local_8c;
              *(undefined4 **)((int)ppOVar16 + -0xc) = local_7c;
              *(int **)((int)ppOVar16 + -0x10) = local_8c;
              pcVar3 = *(code **)(iVar8 + 0x44);
              *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831b056;
              (*pcVar3)();
              if (local_90 != (int *)0x0) {
                *(int **)((int)ppOVar16 + -4) = piVar10;
                *(int **)((int)ppOVar16 + -8) = piVar10;
                iVar8 = *local_90;
                *(undefined4 *)((int)ppOVar16 + -0xc) = IID_ICompositeObject;
                *(int **)((int)ppOVar16 + -0x10) = local_90;
                pcVar3 = *(code **)(iVar8 + 8);
                *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831b07c;
                piVar10 = (int *)(*pcVar3)();
                while (piVar2 = piVar10, piVar2 != (int *)0x0) {
                  *(int **)((int)ppOVar16 + -4) = piVar9;
                  *(int **)((int)ppOVar16 + -8) = piVar9;
                  iVar8 = *piVar2;
                  *(undefined4 *)((int)ppOVar16 + -0xc) = IID_IPlayerControlObject;
                  *(int **)((int)ppOVar16 + -0x10) = piVar2;
                  pcVar3 = *(code **)(iVar8 + 8);
                  *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831b094;
                  piVar10 = (int *)(*pcVar3)();
                  if (piVar10 != (int *)0x0) goto LAB_0831b0be;
                  piVar4 = (int *)piVar2[0x14];
                  piVar10 = (int *)0x0;
                  if (piVar4 != (int *)0x0) {
                    *(int **)((int)ppOVar16 + -4) = piVar2;
                    *(int **)((int)ppOVar16 + -8) = piVar2;
                    iVar8 = *piVar4;
                    *(undefined4 *)((int)ppOVar16 + -0xc) = IID_ICompositeObject;
                    *(int **)((int)ppOVar16 + -0x10) = piVar4;
                    pcVar3 = *(code **)(iVar8 + 8);
                    *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831b0b3;
                    piVar10 = (int *)(*pcVar3)();
                  }
                }
                piVar10 = (int *)0x0;
LAB_0831b0be:
                if (piVar10 != (int *)0x0) {
                  iVar8 = *piVar10;
                  *(int **)((int)ppOVar16 + -0x10) = piVar10;
                  pcVar3 = *(code **)(iVar8 + 0x74);
                  *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831b0cf;
                  uVar7 = (*pcVar3)();
                  *(undefined1 *)((int)local_8c + 0x102) = uVar7;
                }
              }
            }
            else {
              this[0x164] = (ObjectSpawner)0x0;
              ppOVar16 = &local_9c;
            }
          }
        }
        else {
          this[0x164] = (ObjectSpawner)0x0;
        }
        if (this[0x164] == (ObjectSpawner)0x0) {
          *(ObjectSpawner **)((int)ppOVar16 + -0x10) = this;
          *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831ae0d;
          iVar8 = getRootParent(*(ICompositeObject **)((int)ppOVar16 + -0x10));
          local_3c = 0.0;
          local_38 = 0.0;
          local_34 = 0.0;
          if ((iVar8 != 0) && (local_98 = *(int **)(iVar8 + 0x60), local_98 != (int *)0x0)) {
            iVar8 = *local_98;
            iVar17 = *local_8c;
            *(int **)((int)ppOVar16 + -0x10) = local_8c;
            pcVar3 = *(code **)(iVar17 + 0x38);
            *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831ae45;
            uVar11 = (*pcVar3)();
            *(undefined4 *)((int)ppOVar16 + -8) = uVar11;
            *(int **)((int)ppOVar16 + -0xc) = local_98;
            *(float **)((int)ppOVar16 + -0x10) = &local_2c;
            pcVar3 = *(code **)(iVar8 + 0x74);
            *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831ae54;
            (*pcVar3)();
            ppOVar16 = (ObjectSpawner **)((int)ppOVar16 + -4);
            local_3c = local_2c;
            local_38 = local_28;
            local_34 = local_24;
          }
          piVar10 = (int *)local_8c[0x18];
          piVar9 = local_8c;
          if (piVar10 != (int *)0x0) {
            *(float *)((int)ppOVar16 + -4) = local_34;
            *(float *)((int)ppOVar16 + -8) = local_34;
            iVar8 = *piVar10;
            *(undefined4 *)((int)ppOVar16 + -0xc) = 0;
            *(int **)((int)ppOVar16 + -0x10) = piVar10;
            pcVar3 = *(code **)(iVar8 + 0xd8);
            *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831ae83;
            (*pcVar3)();
            iVar8 = *piVar10;
            *(float **)((int)ppOVar16 + -0xc) = &local_3c;
            *(int **)((int)ppOVar16 + -0x10) = piVar10;
            pcVar3 = *(code **)(iVar8 + 0x40);
            *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831ae8f;
            (*pcVar3)();
            piVar9 = extraout_ECX;
          }
          piVar10 = local_8c;
          *(int **)((int)ppOVar16 + -4) = piVar9;
          *(int **)((int)ppOVar16 + -8) = piVar9;
          iVar8 = *local_8c;
          *(undefined4 *)((int)ppOVar16 + -0xc) = IID_ICompositeObject;
          *(int **)((int)ppOVar16 + -0x10) = local_8c;
          pcVar3 = *(code **)(iVar8 + 8);
          *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831aea7;
          piVar9 = (int *)(*pcVar3)();
          while (piVar2 = piVar9, piVar2 != (int *)0x0) {
            *(int **)((int)ppOVar16 + -4) = piVar10;
            *(int **)((int)ppOVar16 + -8) = piVar10;
            iVar8 = *piVar2;
            *(undefined4 *)((int)ppOVar16 + -0xc) = IID_IPlayerControlObject;
            *(int **)((int)ppOVar16 + -0x10) = piVar2;
            pcVar3 = *(code **)(iVar8 + 8);
            *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831aebf;
            piVar9 = (int *)(*pcVar3)();
            if (piVar9 != (int *)0x0) goto LAB_0831aee9;
            piVar4 = (int *)piVar2[0x14];
            piVar9 = (int *)0x0;
            if (piVar4 != (int *)0x0) {
              *(int **)((int)ppOVar16 + -4) = piVar2;
              *(int **)((int)ppOVar16 + -8) = piVar2;
              iVar8 = *piVar4;
              *(undefined4 *)((int)ppOVar16 + -0xc) = IID_ICompositeObject;
              *(int **)((int)ppOVar16 + -0x10) = piVar4;
              pcVar3 = *(code **)(iVar8 + 8);
              *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831aede;
              piVar9 = (int *)(*pcVar3)();
            }
          }
          piVar9 = (int *)0x0;
LAB_0831aee9:
          if (piVar9 != (int *)0x0) {
            *(int **)((int)ppOVar16 + -4) = piVar9;
            *(int **)((int)ppOVar16 + -8) = piVar9;
            iVar8 = *piVar9;
            *(undefined4 *)((int)ppOVar16 + -0xc) = 0;
            *(int **)((int)ppOVar16 + -0x10) = piVar9;
            pcVar3 = *(code **)(iVar8 + 0x8c);
            *(undefined4 *)((int)ppOVar16 + -0x14) = 0x831aefe;
            (*pcVar3)();
            *(undefined1 *)((int)local_8c + 0x102) = 0;
          }
        }
      }
    }
    this[0x14c] = (ObjectSpawner)0x0;
  }
  return;
}

