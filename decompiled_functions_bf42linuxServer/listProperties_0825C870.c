// Original: listProperties
// Cleaned: listProperties
// Address: 0x0825C870


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNodeManager::listProperties() */

string * dice::ref2::world::PhysicsNodeManager::listProperties(void)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  IGeometry *pIVar13;
  float *pfVar14;
  string *psVar15;
  float *pfVar16;
  ICompositeObject *pIVar17;
  longdouble lVar18;
  string *in_stack_00000004;
  int in_stack_00000008;
  double in_stack_fffffdf4;
  undefined4 uVar19;
  float *pfVar20;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  float local_188;
  float local_184;
  float local_180 [65];
  int local_7c [4];
  float *local_6c [4];
  int local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  int *local_3c;
  float local_38;
  float local_34;
  int *local_2c;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  local_2c = (int *)**(int **)(in_stack_00000008 + 8);
  local_3c = *(int **)(in_stack_00000008 + 8);
  if (local_2c != local_3c) {
    do {
      piVar2 = (int *)local_2c[2];
      iVar11 = (**(code **)(*piVar2 + 0x18))(piVar2);
      if (iVar11 == 0) {
        piVar12 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2);
        pIVar13 = (IGeometry *)
                  (**(code **)(*piVar12 + 0x28))(piVar12,geom::IID_IGeometry,geom::IID_IGeometry);
        uVar19 = (undefined4)((ulonglong)in_stack_fffffdf4 >> 0x20);
        if (pIVar13 == (IGeometry *)0x0) {
          pIVar17 = (ICompositeObject *)(**(code **)(*piVar2 + 0x10))(piVar2);
          pIVar13 = (IGeometry *)
                    findLodGeometry(pIVar17,CID_LodObjectTemplate,CID_DistCompareLodSelector,
                                    CID_PlayerControlObjectTemplate);
          uVar19 = (undefined4)((ulonglong)in_stack_fffffdf4 >> 0x20);
          if (pIVar13 == (IGeometry *)0x0) goto LAB_0825c8c6;
        }
        pfVar20 = local_180;
        getGeometryInertia(pIVar13,&local_188,&local_184,pfVar20);
        iVar11 = (**(code **)(*(int *)pIVar13 + 0x1c))(pIVar13);
        local_3c = *(int **)(iVar11 + 0xc);
        local_38 = *(float *)(iVar11 + 0x10);
        local_34 = *(float *)(iVar11 + 0x14);
        pfVar14 = (float *)(**(code **)(*(int *)pIVar13 + 0x1c))(pIVar13);
        local_4c = *pfVar14;
        local_48 = pfVar14[1];
        local_44 = pfVar14[2];
        fVar9 = local_34 - local_44;
        fVar10 = _DAT_08674bac * _DAT_08685684 * (local_38 - local_48);
        fVar8 = ((float)local_3c - local_4c) * _DAT_08685684 * _DAT_08674bac;
        iVar11 = (**(code **)(*piVar2 + 0x10))(piVar2);
        psVar15 = (string *)
                  (**(code **)(**(int **)(iVar11 + 0x4c) + 0x14))(*(int **)(iVar11 + 0x4c));
        std::string::string((string *)local_5c,psVar15);
        psVar15 = (string *)local_6c;
        std::string::string(psVar15,(string *)local_5c);
        pfVar16 = (float *)strlen("\n");
        std::string::append((char *)psVar15,0x866489b);
        std::string::append(in_stack_00000004);
        LOCK();
        pfVar14 = local_6c[0] + -1;
        fVar1 = *pfVar14;
        *pfVar14 = (float)((int)*pfVar14 + -1);
        UNLOCK();
        if ((int)fVar1 < 1) {
          psVar15 = (string *)local_7c;
          pfVar16 = local_6c[0];
          pfVar20 = local_6c[0];
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -3));
        }
        iVar11 = (**(code **)(*piVar2 + 0xb0))(piVar2,psVar15,pfVar16,pfVar20);
        fVar1 = *(float *)(iVar11 + 8) * local_184;
        iVar11 = (**(code **)(*piVar2 + 0xb0))(piVar2);
        fVar3 = *(float *)(iVar11 + 4) * local_188;
        pfVar14 = (float *)(**(code **)(*piVar2 + 0xb0))(piVar2);
        fVar4 = *pfVar14 * local_180[0];
        fVar5 = local_34 - local_44;
        fVar6 = local_38 - local_48;
        fVar7 = (float)local_3c - local_4c;
        lVar18 = (longdouble)(**(code **)(*piVar2 + 0xa0))(piVar2);
        (**(code **)(*piVar2 + 0x98))
                  (piVar2,SUB84((double)fVar4,0),(double)fVar4,(double)fVar3,(double)fVar1,
                   (double)lVar18);
        lVar18 = (longdouble)(**(code **)(*piVar2 + 0x98))(piVar2);
        lVar18 = (longdouble)
                 (**(code **)(*piVar2 + 0x98))
                           (piVar2,uVar19,(double)(lVar18 * (longdouble)(fVar9 * fVar8)));
        uStack_1b0 = (undefined4)((ulonglong)(double)fVar5 >> 0x20);
        uStack_1b8 = (undefined4)((ulonglong)(double)fVar6 >> 0x20);
        local_1bc = SUB84((double)fVar6,0);
        uStack_1c0 = (undefined4)((ulonglong)(double)fVar7 >> 0x20);
        in_stack_fffffdf4 = (double)(lVar18 * (longdouble)(fVar10 * fVar9));
        local_1b4 = SUB84((double)fVar5,0);
        local_1c4 = SUB84((double)fVar7,0);
        formatString((ref2 *)local_7c,
                     "size:    X:%-5f Y:%-5f Z:%-5f\ndrag:    X:%-5f Y:%-5f Z:%-5f (modifier but not mass included)\ninertia: X:%-5f Y:%-5f Z:%-5f (modifier included)\nmass:  %-7f\n"
                     ,local_1c4,uStack_1c0,local_1bc,uStack_1b8,local_1b4,uStack_1b0,
                     in_stack_fffffdf4);
        std::string::append(in_stack_00000004);
        LOCK();
        piVar2 = (int *)(local_7c[0] + -4);
        iVar11 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_5c[0] + -4);
        iVar11 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
      }
LAB_0825c8c6:
      local_2c = (int *)*local_2c;
      local_3c = *(int **)(in_stack_00000008 + 8);
    } while (local_2c != local_3c);
  }
  return in_stack_00000004;
}

