// Original: playEffect
// Cleaned: playEffect
// Address: 0x081799D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Armor::playEffect() */

void __thiscall dice::ref2::world::Armor::playEffect(Armor *this)

{
  Debug *pDVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  Armor *unaff_ESI;
  int unaff_EDI;
  Debug *pDVar5;
  ushort in_FPUControlWord;
  int iVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  Armor *pAVar9;
  int *local_1b0;
  int local_1ac;
  undefined4 *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  int local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  Debug local_16c [16];
  ostream local_15c [32];
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int *local_6c [4];
  undefined4 *local_5c;
  int *local_4c;
  float local_30;
  double local_2c;
  ushort local_20;
  
  iVar4 = *(int *)(*(int *)(this + 0x148) + 4);
  if (iVar4 != 0) {
    if (_DAT_08674608 < *(float *)(this + 0x38)) {
      local_20 = in_FPUControlWord & 0xf3ff | 0x800;
      local_30 = ROUND(*(float *)(this + 0x38));
      local_2c = (double)local_30;
      iVar6 = (int)ROUND(local_30);
    }
    else {
      this[0x128] = (Armor)0x1;
      if (*(int *)(this + 8) == -1) {
        iVar6 = 0;
      }
      else if (this[0x10] == (Armor)0x0) {
        iVar6 = -*(int *)(this + 8);
        unaff_ESI = this;
      }
      else {
        iVar6 = -1;
      }
    }
    pDVar1 = (Debug *)getEffect(this,iVar6);
    if (pDVar1 != *(Debug **)(this + 0x50)) {
      if ((*(Debug **)(this + 0x50) != (Debug *)0x0) &&
         (unaff_ESI = (Armor *)0x0, 0 < *(int *)(this + 0x1cc))) {
        unaff_ESI = (Armor *)0x0;
        do {
          piVar2 = *(int **)(this + 0x34);
          piVar3 = (int *)0x0;
          if (piVar2 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,iVar4,iVar4);
          }
          iVar4 = *(int *)(this + (int)unaff_ESI * 4 + 0x14c);
          piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))(piVar3);
          piVar2 = (int *)0x0;
          iVar6 = IID_IPlayerObject;
          if (piVar3 != (int *)0x0) {
            piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,unaff_EDI,unaff_EDI)
            ;
            iVar6 = IID_IPlayerObject;
          }
          while (IID_IPlayerObject = iVar6, piVar2 != (int *)0x0) {
            if (piVar2[0x12] == iVar4) goto LAB_08179aee;
            piVar3 = (int *)piVar2[0x15];
            piVar2 = (int *)0x0;
            if (piVar3 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,iVar6,0,0);
              unaff_EDI = iVar6;
              iVar6 = IID_IPlayerObject;
            }
          }
          piVar2 = (int *)0x0;
LAB_08179aee:
          piVar3 = (int *)0x0;
          if (piVar2 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,iVar6,iVar4,iVar4);
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x18))(piVar3);
          }
          unaff_ESI = unaff_ESI + 1;
        } while ((int)unaff_ESI < *(int *)(this + 0x1cc));
      }
      if (pDVar1 != (Debug *)0x0) {
        local_1ac = 0;
        local_6c[0] = (int *)**(int **)pDVar1;
        local_5c = (undefined4 *)**(undefined4 **)(pDVar1 + 4);
        local_7c = *(int **)pDVar1;
        pDVar5 = pDVar1;
        local_4c = local_6c[0];
        if (local_6c[0] != local_7c) {
          do {
            piVar2 = (int *)(**(code **)(*(int *)local_4c[2] + 0x2c))((int *)local_4c[2]);
            iVar6 = IID_IPlayerObject;
            local_1b0 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              local_1b0 = (int *)(**(code **)(*piVar2 + 8))
                                           (piVar2,IID_IPlayerObject,unaff_ESI,unaff_ESI);
              iVar4 = iVar6;
            }
            if (local_1b0 != (int *)0x0) {
              *(int *)(this + local_1ac * 4 + 0x14c) = local_1b0[0x12];
              local_1ac = local_1ac + 1;
              if (0x1f < local_1ac) {
                pAVar9 = this;
                std::string::string((string *)&local_7c,"",(allocator *)local_6c);
                paVar8 = (allocator *)&local_18c;
                puVar7 = &DAT_08663f96;
                std::string::string((string *)&local_17c,"",paVar8);
                iVar4 = -1;
                Debug::Debug(local_16c,4,(string *)&local_17c,0,&local_7c,puVar7,paVar8,pAVar9);
                std::operator<<(local_15c,
                                "TBM: can\'t have more then 32 damage Effects on the same damage level"
                               );
                Debug::~Debug(local_16c);
                LOCK();
                piVar2 = (int *)(local_17c + -4);
                iVar6 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
                }
                LOCK();
                piVar2 = local_7c + -1;
                iVar6 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_7c + -3));
                }
              }
              piVar3 = (int *)0x0;
              piVar2 = *(int **)(this + 0x34);
              if (piVar2 != (int *)0x0) {
                piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,pDVar5,pDVar5);
              }
              (**(code **)(*piVar3 + 0x80))(piVar3,local_1b0,iVar4,iVar4);
              if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_18c,0.0,1.0
                           ,0.0,0.0);
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_17c,0.0,0.0
                           ,1.0,0.0);
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_7c,0.0,0.0,
                           0.0,1.0);
                BaseMatrix4<float>::getIdentity()::identity = 0x3f800000;
                DAT_08770144 = 0;
                DAT_08770148 = 0;
                _DAT_0877014c = 0;
                DAT_08770150 = local_18c;
                DAT_08770154 = local_188;
                DAT_08770158 = local_184;
                _DAT_0877015c = local_180;
                DAT_08770160 = local_17c;
                DAT_08770164 = local_178;
                DAT_08770168 = local_174;
                _DAT_0877016c = local_170;
                DAT_08770170 = local_7c;
                DAT_08770174 = local_78;
                DAT_08770178 = local_74;
                _DAT_0877017c = local_70;
                BaseMatrix4<float>::getIdentity()::identity = '\x01';
              }
              unaff_ESI = (Armor *)&BaseMatrix4<float>::getIdentity()::identity;
              pDVar5 = local_16c;
              for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                *(int *)pDVar5 = *(int *)unaff_ESI;
                unaff_ESI = unaff_ESI + 4;
                pDVar5 = pDVar5 + 4;
              }
              local_13c = local_5c[2];
              local_138 = local_5c[3];
              local_134 = local_5c[4];
              (**(code **)(*local_1b0 + 0x78))(local_1b0,local_16c,local_134,local_134);
              (**(code **)(*local_1b0 + 0x14))(local_1b0);
              (**(code **)(*local_1b0 + 0x9c))(local_1b0,0,0);
            }
            local_4c = (int *)*local_4c;
            local_18c = local_5c;
            local_5c = (undefined4 *)*local_5c;
            local_7c = *(int **)pDVar1;
          } while (local_4c != local_7c);
        }
        *(int *)(this + 0x1cc) = local_1ac;
      }
      *(Debug **)(this + 0x50) = pDVar1;
    }
  }
  return;
}

