// Original: update
// Cleaned: update
// Address: 0x08605100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::LocalMap::update(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&,
   dice::bf::ai::Brush const&, std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >
   const&, float*, int, int, unsigned int, bool) */

void __thiscall
dice::bf::ai::LocalMap::update
          (LocalMap *this,MapPos *param_1,MapPos *param_2,Brush *param_3,list *param_4,
          float *param_5,int param_6,int param_7,uint param_8,bool param_9)

{
  float fVar1;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *this_00;
  IObject *pIVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char cVar8;
  byte bVar21;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  MapPos *pMVar13;
  CellMap *this_01;
  MapPos *extraout_EAX;
  int iVar14;
  int iVar15;
  MapPos *pMVar16;
  int iVar17;
  int *piVar18;
  MapPos *pMVar19;
  undefined2 extraout_var;
  MapPos *pMVar20;
  undefined4 uVar22;
  MapPos *extraout_ECX;
  MapPos *extraout_ECX_00;
  MapPos *extraout_ECX_01;
  MapPos *extraout_ECX_02;
  uint uVar23;
  int iVar24;
  MapPos *this_02;
  int iVar25;
  MapPos *pMVar26;
  ushort uVar27;
  longdouble lVar28;
  longdouble lVar29;
  longdouble lVar30;
  undefined8 uVar31;
  list *plVar32;
  MapPos *pMVar33;
  _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>>
  *this_03;
  int local_1d0;
  uint local_1c4;
  byte local_1bc;
  int local_190;
  int local_18c;
  MapPos *local_184;
  MapPos *local_180;
  uint local_174;
  int local_168;
  IObject *local_164;
  uint local_160;
  MapPos *local_15c;
  undefined4 local_158;
  MapPos *local_154;
  MapPos *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  MapPos *local_13c;
  MapPos *local_12c;
  MapPos *local_2c;
  
  piVar9 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar9 == (int *)0x0) {
    local_174 = 0xffffffff;
  }
  else {
    local_174 = (**(code **)(*piVar9 + 0x2c0))(piVar9);
    local_174 = local_174 & 0xff;
  }
  *this = (LocalMap)0x1;
  iVar15 = MapPos::mSizeX;
  *(uint *)(this + 4) = param_8;
  iVar7 = MapPos::mSizeZ;
  piVar9 = operator_new(0x10);
  *piVar9 = iVar15;
  this_02 = (MapPos *)(piVar9 + 2);
  piVar9[1] = iVar7;
  uVar10 = iVar15 * iVar7;
  piVar9[2] = uVar10;
  uVar23 = uVar10 >> 5;
  if ((uVar10 & 0x1f) != 0) {
    uVar23 = uVar23 + 1;
  }
  pvVar11 = operator_new__(uVar23 * 4);
  piVar9[3] = (int)pvVar11;
  uVar23 = *(uint *)this_02 >> 5;
  if ((*(uint *)this_02 & 0x1f) != 0) {
    uVar23 = uVar23 + 1;
  }
  uVar10 = 0;
  if (uVar23 != 0) {
    do {
      *(undefined4 *)(piVar9[3] + uVar10 * 4) = 0;
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar23);
  }
  uVar23 = 0;
  *(int **)(this + 0x30) = piVar9;
  piVar9 = operator_new(0xc);
  *piVar9 = 0;
  puVar12 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  piVar9[1] = 0;
  *piVar9 = (int)puVar12;
  *puVar12 = 0;
  *(undefined4 *)(*piVar9 + 4) = 0;
  *(int *)(*piVar9 + 8) = *piVar9;
  *(int *)(*piVar9 + 0xc) = *piVar9;
  *(int **)(this + 0x34) = piVar9;
  pMVar13 = operator_new(0xc);
  *(undefined4 *)pMVar13 = 0;
  *(undefined4 *)(pMVar13 + 4) = 0;
  *(undefined4 *)(pMVar13 + 8) = 0;
  *(MapPos **)(this + 0x38) = pMVar13;
  if (*(int *)(this + 0x24) != 0) {
    do {
      this_02 = *(MapPos **)(this + 0x3c);
      this_01 = operator_new(0x4c);
      std::string::string((string *)&local_15c,"Temporary",(allocator *)&local_14c);
      CellMap::CellMap(this_01,(string *)&local_15c,uVar23,0,uVar23 + 6,*(int *)(this + 0xc),
                       *(int *)(this + 0x10));
      *(CellMap **)(this_02 + uVar23 * 4) = this_01;
      LOCK();
      pMVar26 = local_15c + -4;
      pMVar13 = *(MapPos **)pMVar26;
      *(int *)pMVar26 = *(int *)pMVar26 + -1;
      UNLOCK();
      if ((int)pMVar13 < 1) {
        pMVar13 = (MapPos *)std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < *(uint *)(this + 0x24));
  }
  pMVar26 = (MapPos *)0x0;
  do {
    pMVar33 = (MapPos *)&local_15c;
    pMVar16 = (MapPos *)&local_14c;
    local_15c = (MapPos *)0x0;
    local_158 = 0;
    local_154 = (MapPos *)0x0;
    local_14c = (MapPos *)0x0;
    local_148 = 0;
    local_144 = 0;
    pMVar20 = pMVar13;
    pMVar13 = (MapPos *)
              CellMap::unPack(*(CellMap **)(*(int *)(this + 0x3c) + (int)pMVar26 * 4),pMVar16,
                              pMVar33);
    local_184 = (MapPos *)0x0;
    if (0 < iVar7) {
      this_02 = (MapPos *)(1 << ((byte)pMVar26 & 0x1f));
      do {
        local_180 = (MapPos *)0x0;
        if (0 < iVar15) {
          do {
            piVar9 = *(int **)(*(int *)(this + 0x3c) + (int)pMVar26 * 4);
            local_154 = local_184;
            local_15c = local_180;
            local_158 = 0;
            pMVar16 = (MapPos *)&local_15c;
            pMVar33 = (MapPos *)0x0;
            pMVar20 = local_184;
            (**(code **)(*piVar9 + 8))(piVar9,pMVar16,0,local_184);
            local_180 = local_180 + (1 << ((byte)pMVar26 & 0x1f));
          } while ((int)local_180 < iVar15);
        }
        pMVar13 = local_184 + (int)this_02;
        local_184 = pMVar13;
      } while ((int)pMVar13 < iVar7);
    }
    pMVar26 = pMVar26 + 1;
  } while (pMVar26 <= *(MapPos **)(this + 0x28));
  uVar23 = *(uint *)(this + 4);
  if (((uVar23 & 1) != 0) && (local_184 = (MapPos *)0x0, 0 < iVar7)) {
    uVar22 = *(undefined4 *)(this + 0x24);
    do {
      local_180 = (MapPos *)0x0;
      if (0 < iVar15) {
        do {
          local_18c = 0;
          bVar4 = false;
          if (0 < 1 << ((byte)uVar22 & 0x1f)) {
            do {
              local_190 = 0;
              if (0 < 1 << ((byte)uVar22 & 0x1f)) {
                iVar17 = local_18c + (int)local_184;
                pMVar13 = (MapPos *)(float)iVar17;
                pMVar19 = pMVar26;
LAB_0860549e:
                pMVar26 = local_180 + local_190;
                pMVar16 = (MapPos *)(float)(int)pMVar26;
                lVar28 = (longdouble)
                         (**(code **)(**(int **)(this + 0x2c) + 0x44))
                                   (*(undefined4 *)(this + 0x2c),pMVar16,pMVar13,pMVar19);
                this_02 = *(MapPos **)(this + 0x2c);
                pMVar33 = pMVar13;
                lVar29 = (longdouble)
                         (**(code **)(**(int **)(this + 0x2c) + 0x5c))(this_02,pMVar16,pMVar13);
                lVar30 = (longdouble)(float)lVar28;
                pMVar20 = pMVar19;
                if (this[0x14] == (LocalMap)0x0) {
                  if (lVar29 - (longdouble)*(float *)(this + 0x1c) <= lVar30) {
                    lVar29 = lVar29 - (longdouble)(float)lVar28;
                    lVar28 = (longdouble)*(float *)(this + 0x18);
                    uVar27 = (ushort)(lVar29 < lVar28) << 8 |
                             (ushort)(NAN(lVar29) || NAN(lVar28)) << 10 |
                             (ushort)(lVar29 == lVar28) << 0xe;
                    uVar23 = CONCAT22((short)((uint)this >> 0x10),uVar27);
                    if ((char)(uVar27 >> 8) == '\0') goto LAB_08605527;
                    if (local_174 != 0xffffffff) {
                      pMVar33 = (MapPos *)(float)iVar17;
                      pMVar16 = (MapPos *)(float)(int)pMVar26;
                      pMVar19 = (MapPos *)this;
                      uVar23 = (**(code **)(**(int **)(this + 0x2c) + 0x4c))
                                         (*(undefined4 *)(this + 0x2c),pMVar16,pMVar33,this);
                      if (uVar23 == local_174) goto LAB_08605e91;
                    }
                    fVar3 = 0.0;
                    fVar1 = *(float *)(this + 0x20);
                    bVar21 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
                    this_02 = (MapPos *)
                              CONCAT31(CONCAT21((short)(uVar23 >> 0x10),bVar21),bVar21 == 0x40);
                    if (bVar21 != 0x40) {
                      do {
                        fVar1 = 0.0;
                        pMVar20 = this_02;
                        do {
                          pMVar33 = (MapPos *)((float)iVar17 + fVar1);
                          pMVar16 = (MapPos *)((float)(int)pMVar26 + fVar3);
                          pMVar19 = pMVar20;
                          lVar28 = (longdouble)
                                   (**(code **)(**(int **)(this + 0x2c) + 0x58))
                                             (*(undefined4 *)(this + 0x2c),
                                              (MapPos *)((float)(int)pMVar26 + fVar3),pMVar33,
                                              pMVar20);
                          if ((longdouble)*(float *)(this + 0x20) < lVar28) {
                            this_02 = (MapPos *)0x1;
                            break;
                          }
                          fVar1 = fVar1 + _DAT_08674bac;
                          uVar27 = (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 1.0) << 0xe;
                          pMVar20 = (MapPos *)CONCAT22(extraout_var,uVar27);
                        } while ((char)(uVar27 >> 8) == '\0');
                        fVar3 = _DAT_08674bac + fVar3;
                        if (1.0 <= fVar3) goto LAB_08605fb4;
                        if ((char)this_02 != '\0') break;
                      } while( true );
                    }
                  }
                  goto LAB_08605e91;
                }
                if (lVar29 - (longdouble)*(float *)(this + 0x1c) <= lVar30) goto LAB_08605e91;
                goto LAB_08605527;
              }
LAB_0860554d:
              local_18c = local_18c + 1;
              if (bVar4) {
                this_02 = (MapPos *)**(undefined4 **)(this + 0x3c);
                CellMap::setBlob((CellMap *)this_02,(int)local_180,(int)local_184,1,param_3);
                uVar22 = *(undefined4 *)(this + 0x24);
                pMVar26 = local_180;
                break;
              }
              uVar22 = *(undefined4 *)(this + 0x24);
            } while (local_18c < 1 << ((byte)uVar22 & 0x1f));
          }
          local_180 = local_180 + (1 << ((byte)uVar22 & 0x1f));
        } while ((int)local_180 < iVar15);
      }
      local_184 = (MapPos *)((int)local_184 + (1 << ((byte)uVar22 & 0x1f)));
    } while ((int)local_184 < iVar7);
    uVar23 = *(uint *)(this + 4);
  }
  if ((uVar23 & 0x1c) != 0) {
    piVar9 = (int *)(**(code **)(*ref2::world::objectManager + 0x28))
                              (ref2::world::objectManager,pMVar16,pMVar33,pMVar20);
    local_15c = (MapPos *)std::__default_alloc_template<true,0>::allocate(0x10);
    *(MapPos **)local_15c = local_15c;
    *(MapPos **)(local_15c + 4) = local_15c;
    pMVar13 = (MapPos *)(anonymous_namespace)::getScaledBrush(param_3);
    local_168 = *(int *)(*piVar9 + 8);
    this_02 = (MapPos *)param_3;
    if (local_168 != *piVar9) {
      do {
        pIVar2 = *(IObject **)(local_168 + 0x14);
        local_1bc = 1;
        bVar4 = false;
        bVar5 = true;
        bVar6 = false;
        if ((param_9) ||
           (iVar17 = (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))(*(int **)(pIVar2 + 0x4c)),
           iVar17 != ref2::world::CID_ObstacleTemplate)) {
          local_14c = (MapPos *)
                      std::
                      __simple_alloc<std::_List_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
          plVar32 = (list *)&local_14c;
          *(MapPos **)local_14c = local_14c;
          *(MapPos **)(local_14c + 4) = local_14c;
          pMVar33 = (MapPos *)0x1;
          (anonymous_namespace)::getAllChilds(pIVar2,plVar32,true);
          local_13c = *(MapPos **)local_14c;
          local_12c = local_14c;
          if (local_13c != local_14c) {
            do {
              this_02 = *(MapPos **)(local_13c + 8);
              local_12c = local_14c;
              (**(code **)(**(int **)(this_02 + 0x4c) + 0x14))
                        (*(int **)(this_02 + 0x4c),plVar32,pMVar33,pMVar20);
              plVar32 = (list *)IID_IAIObject;
              pMVar26 = IID_IAIObject;
              uVar31 = (**(code **)(*(int *)this_02 + 0x28))(this_02);
              pMVar16 = (MapPos *)((ulonglong)uVar31 >> 0x20);
              piVar18 = (int *)uVar31;
              pMVar33 = extraout_ECX;
              if (piVar18 != (int *)0x0) {
                pMVar20 = pMVar16;
                pMVar19 = (MapPos *)(**(code **)(*piVar18 + 0x4c))(piVar18,0x19,pMVar16);
                pMVar33 = pMVar16;
                if (((char)pMVar19 != '\0') ||
                   (pMVar20 = pMVar19,
                   pMVar26 = (MapPos *)(**(code **)(*piVar18 + 0x98))(piVar18,2,pMVar19),
                   pMVar33 = pMVar19, pMVar26 != (MapPos *)0x0)) break;
                plVar32 = (list *)0x1b;
                pMVar20 = pMVar26;
                pMVar16 = (MapPos *)(**(code **)(*piVar18 + 0x4c))(piVar18);
                if ((char)pMVar16 != '\0') {
                  bVar6 = true;
                }
                pMVar33 = extraout_ECX_00;
                if (param_9) {
                  if (!bVar4) {
                    plVar32 = (list *)0x13;
                    pMVar20 = pMVar16;
                    cVar8 = (**(code **)(*piVar18 + 0x4c))(piVar18);
                    pMVar33 = extraout_ECX_02;
                    pMVar26 = pMVar16;
                    if (cVar8 == '\0') goto LAB_08605d64;
                  }
                  bVar4 = true;
                  bVar5 = false;
                }
              }
LAB_08605d64:
              if (bVar4) {
                local_160 = local_1bc - 1 & (uint)pIVar2;
                local_2c = local_15c;
                local_164 = (IObject *)this_02;
                pMVar33 = (MapPos *)
                          std::
                          __simple_alloc<std::_List_node<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
                if (pMVar33 != (MapPos *)0xfffffff8) {
                  *(uint *)(pMVar33 + 0xc) = local_160;
                  *(IObject **)(pMVar33 + 8) = local_164;
                }
                *(MapPos **)pMVar33 = local_2c;
                *(undefined4 *)(pMVar33 + 4) = *(undefined4 *)(local_2c + 4);
                **(undefined4 **)(local_2c + 4) = pMVar33;
                *(MapPos **)(local_2c + 4) = pMVar33;
                local_12c = pMVar33;
              }
              if (bVar5) {
                pMVar26 = (MapPos *)(param_9 ^ 1);
                plVar32 = (list *)pMVar13;
                if (!bVar6) {
                  plVar32 = (list *)param_3;
                }
                pMVar20 = (MapPos *)param_7;
                objectClipAndRender((IObject *)this,(IObject *)this_02,
                                    (float *)(local_1bc - 1 & (uint)pIVar2),(int)param_5,
                                    (Brush *)param_6,SUB41(plVar32,0),(int)pMVar26);
                pMVar33 = extraout_ECX_01;
                this_02 = (MapPos *)this;
              }
              if (piVar18 != (int *)0x0) {
                plVar32 = (list *)0x1a;
                pMVar20 = pMVar33;
                cVar8 = (**(code **)(*piVar18 + 0x4c))(piVar18);
                pMVar26 = pMVar33;
                if (cVar8 != '\0') break;
              }
              pMVar33 = pMVar26;
              local_1bc = 0;
              local_13c = *(MapPos **)local_13c;
              local_12c = local_14c;
            } while (local_13c != local_14c);
          }
          std::_List_base<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          clear((_List_base<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                 *)&local_14c);
          std::__default_alloc_template<true,0>::deallocate(local_14c,0xc);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_168);
      } while (local_168 != *piVar9);
    }
    if (pMVar13 != (MapPos *)0x0) {
      if (*(void **)(pMVar13 + 0xc) != (void *)0x0) {
        operator_delete__(*(void **)(pMVar13 + 0xc));
      }
      operator_delete(pMVar13);
    }
    pMVar13 = *(MapPos **)local_15c;
    if (pMVar13 != local_15c) {
      do {
        pMVar33 = (MapPos *)0x0;
        this_02 = *(MapPos **)(pMVar13 + 0xc);
        pMVar20 = (MapPos *)param_7;
        local_14c = local_15c;
        objectClipAndRender((IObject *)this,*(IObject **)(pMVar13 + 8),(float *)this_02,(int)param_5
                            ,(Brush *)param_6,false,0);
        pMVar13 = *(MapPos **)pMVar13;
      } while (pMVar13 != local_15c);
    }
    local_14c = local_15c;
    std::
    _List_base<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>>>
    ::clear((_List_base<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>>>
             *)&local_15c);
    pMVar16 = (MapPos *)0x10;
    std::__default_alloc_template<true,0>::deallocate(local_15c,0x10);
    uVar23 = *(uint *)(this + 4);
  }
  if ((uVar23 & 8) != 0) {
    pMVar20 = this_02;
    ConvexObjectRepBuffer::calculateAndRender
              (*(ConvexObjectRepBuffer **)(this + 0x34),(CellMap *)**(undefined4 **)(this + 0x3c));
    pMVar16 = (MapPos *)**(undefined4 **)(this + 0x3c);
    SamplingObjectBuffer::sampleAndRender
              (*(SamplingObjectBuffer **)(this + 0x38),(CellMap *)pMVar16);
    pMVar33 = this_02;
  }
  this_03 = *(_Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>>
              **)(this + 0x34);
  if (this_03 !=
      (_Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>>
       *)0x0) {
    local_15c = *(MapPos **)(*(int *)this_03 + 8);
    local_14c = *(MapPos **)this_03;
    if (local_15c != local_14c) {
      do {
        this_00 = *(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    **)(local_15c + 0x14);
        if (this_00 !=
            (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)0x0)
        {
          std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this_00 + 0xc));
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          ~vector(this_00);
          operator_delete(this_00);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_15c);
        local_14c = *(MapPos **)this_03;
      } while (local_15c != local_14c);
    }
    std::
    _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>>
    ::~_Rb_tree(this_03);
    operator_delete(this_03);
  }
  puVar12 = *(undefined4 **)(this + 0x38);
  if (puVar12 != (undefined4 *)0x0) {
    pMVar16 = (MapPos *)(puVar12[2] - (int)*puVar12 >> 2);
    pMVar20 = (MapPos *)this_03;
    std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::
    deallocate((IObject **)*puVar12,(uint)pMVar16);
    operator_delete(puVar12);
    pMVar33 = (MapPos *)this_03;
  }
  *(undefined4 *)(this + 0x34) = 0;
  local_184 = (MapPos *)0x0;
  if (iVar7 < 1) {
    piVar9 = *(int **)(this + 0x30);
    local_184 = (MapPos *)this;
  }
  else {
    piVar9 = *(int **)(this + 0x30);
    do {
      local_180 = (MapPos *)0x0;
      if (0 < iVar15) {
        do {
          if ((*(uint *)(piVar9[3] + ((uint)(local_180 + (int)local_184 * *piVar9) >> 5) * 4) &
              1 << ((byte)(local_180 + (int)local_184 * *piVar9) & 0x1f)) != 0) {
            local_154 = local_184;
            pMVar16 = (MapPos *)&local_15c;
            local_15c = local_180;
            local_158 = 0;
            pMVar33 = (MapPos *)0x1;
            pMVar20 = local_180;
            (**(code **)(*(int *)**(undefined4 **)(this + 0x3c) + 8))
                      ((int *)**(undefined4 **)(this + 0x3c),pMVar16,1,local_180);
            piVar9 = *(int **)(this + 0x30);
          }
          local_180 = local_180 + 1;
        } while ((int)local_180 < iVar15);
      }
      local_184 = local_184 + 1;
    } while ((int)local_184 < iVar7);
  }
  if (piVar9 != (int *)0x0) {
    if ((void *)piVar9[3] != (void *)0x0) {
      operator_delete__((void *)piVar9[3]);
    }
    operator_delete(piVar9);
    local_184 = extraout_EAX;
  }
  *(undefined4 *)(this + 0x30) = 0;
  if (((byte)this[4] & 2) != 0) {
    pMVar20 = local_184;
    floodLevelZeroMap(this,param_4);
    pMVar16 = (MapPos *)param_4;
    pMVar33 = local_184;
  }
  local_1c4 = 1;
  uVar23 = *(uint *)(this + 0x28);
  if (uVar23 != 0) {
    do {
      iVar25 = 1 << ((byte)local_1c4 & 0x1f);
      local_184 = (MapPos *)0x0;
      iVar17 = 1 << ((byte)local_1c4 - 1 & 0x1f);
      if (0 < iVar7) {
        do {
          local_180 = (MapPos *)0x0;
          if (0 < iVar15) {
            do {
              local_1d0 = 0;
              bVar4 = false;
              if (0 < iVar25) {
                do {
                  iVar24 = 0;
                  if (0 < iVar25) {
                    do {
                      local_15c = local_180 + iVar24;
                      iVar14 = *(int *)(this + 0x3c) + local_1c4 * 4;
                      local_158 = 0;
                      local_154 = local_184 + local_1d0;
                      iVar14 = (**(code **)(**(int **)(iVar14 + -4) + 0x10))
                                         (*(int **)(iVar14 + -4),&local_15c,iVar14,iVar14);
                      if (iVar14 != 0) {
                        bVar4 = true;
                        local_1d0 = iVar25;
                        break;
                      }
                      iVar24 = iVar24 + iVar17;
                    } while (iVar24 < iVar25);
                  }
                  local_1d0 = local_1d0 + iVar17;
                } while (local_1d0 < iVar25);
              }
              if (!bVar4) {
                piVar9 = *(int **)(*(int *)(this + 0x3c) + local_1c4 * 4);
                iVar24 = *piVar9;
              }
              else {
                piVar9 = *(int **)(*(int *)(this + 0x3c) + local_1c4 * 4);
                iVar24 = *piVar9;
              }
              local_154 = local_184;
              local_15c = local_180;
              local_158 = 0;
              pMVar33 = (MapPos *)(uint)bVar4;
              pMVar16 = (MapPos *)&local_15c;
              pMVar20 = local_180;
              (**(code **)(iVar24 + 8))(piVar9,pMVar16,pMVar33,local_180);
              local_180 = local_180 + iVar25;
            } while ((int)local_180 < iVar15);
          }
          local_184 = local_184 + iVar25;
        } while ((int)local_184 < iVar7);
        uVar23 = *(uint *)(this + 0x28);
      }
      local_1c4 = local_1c4 + 1;
    } while (local_1c4 <= uVar23);
  }
  uVar23 = 0;
  if (*(int *)(this + 0x24) != 0) {
    do {
      iVar15 = *(int *)(this + 0x3c);
      piVar9 = *(int **)(iVar15 + uVar23 * 4);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))(piVar9,pMVar16,pMVar33,pMVar20);
        iVar15 = *(int *)(this + 0x3c);
      }
      *(undefined4 *)(iVar15 + uVar23 * 4) = 0;
      uVar23 = uVar23 + 1;
    } while (uVar23 < *(uint *)(this + 0x24));
  }
  *this = (LocalMap)0x0;
  return;
LAB_08605fb4:
  pMVar20 = pMVar19;
  if ((char)this_02 != '\0') {
LAB_08605e91:
    bVar4 = true;
    pMVar20 = pMVar19;
    goto LAB_0860554d;
  }
LAB_08605527:
  local_190 = local_190 + 1;
  pMVar19 = pMVar26;
  if (1 << ((byte)*(undefined4 *)(this + 0x24) & 0x1f) <= local_190) goto LAB_0860554d;
  goto LAB_0860549e;
}

