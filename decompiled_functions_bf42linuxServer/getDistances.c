// Original: getDistances
// Cleaned: getDistances
// Address: 0x086465A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::getDistances(int, std::list<std::pair<float,
   dice::bf::ai::AIStrategicObject*>, std::allocator<std::pair<float,
   dice::bf::ai::AIStrategicObject*> > >&, std::map<dice::bf::ai::AIStrategicObject*,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   > >&, std::map<dice::bf::ai::AIStrategicObject*, float,
   std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const, float> > >&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::getDistances
          (AIStrategicArea *this,int param_1,list *param_2,map *param_3,map *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  AIStrategicArea *pAVar5;
  char cVar6;
  undefined4 *puVar7;
  float *pfVar8;
  AIStrategicArea *pAVar9;
  AIStrategicArea *pAVar10;
  AIStrategicArea *extraout_EDX;
  float *pfVar11;
  int *piVar12;
  uint uVar13;
  map *pmVar14;
  AIStrategicArea *local_10c [4];
  AIStrategicArea *local_fc [4];
  _List_node *local_ec;
  _List_node *local_e8 [3];
  _List_node *local_dc;
  _List_node *local_d8 [3];
  AIStrategicArea *local_cc [4];
  AIStrategicObject *local_bc [4];
  AIStrategicArea *local_ac;
  _List_node *local_a8 [3];
  AIStrategicArea *local_9c [4];
  AIStrategicArea *local_8c;
  _List_node *local_88;
  float local_84;
  AIStrategicArea *local_7c;
  AIStrategicArea *local_78;
  undefined4 local_74;
  AIStrategicArea *local_6c;
  undefined4 *local_5c [4];
  AIStrategicArea *local_4c;
  AIStrategicArea *local_3c [11];
  
  local_3c[0] = (AIStrategicArea *)std::__default_alloc_template<true,0>::allocate(0x14);
  *(AIStrategicArea **)local_3c[0] = local_3c[0];
  *(AIStrategicArea **)(local_3c[0] + 4) = local_3c[0];
  local_5c[0] = (undefined4 *)
                std::
                __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                ::allocate(1);
  *local_5c[0] = local_5c[0];
  local_5c[0][1] = local_5c[0];
  std::_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
  ::clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)local_5c);
  cVar6 = AIStrategicObject::allowsSomeVehicleGroups((AIStrategicObject *)this,param_5);
  if (cVar6 == '\0') {
    std::
    _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)local_5c);
    std::__default_alloc_template<true,0>::deallocate(local_5c[0],0xc);
  }
  else {
    local_74 = 0;
    local_7c = this;
    local_78 = this;
    local_9c[0] = local_3c[0];
    puVar7 = (undefined4 *)
             std::
             __simple_alloc<std::_List_node<dice::bf::ai::ObjectSearchInfo>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    if (puVar7 != (undefined4 *)0xfffffff8) {
      puVar7[2] = local_7c;
      puVar7[3] = local_78;
      puVar7[4] = local_74;
    }
    *puVar7 = local_9c[0];
    puVar7[1] = *(undefined4 *)(local_9c[0] + 4);
    **(undefined4 **)(local_9c[0] + 4) = puVar7;
    *(undefined4 **)(local_9c[0] + 4) = puVar7;
    uVar13 = 0;
    local_8c = this;
    local_88 = (_List_node *)
               std::
               __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
               ::allocate(1);
    *(_List_node **)local_88 = local_88;
    *(_List_node **)(local_88 + 4) = local_88;
    local_bc[0] = *(AIStrategicObject **)local_88;
    local_7c = (AIStrategicArea *)local_bc[0];
    std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
              ((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                *)&local_88,local_bc,*local_5c[0],local_5c[0],uVar13 & 0xffffff00);
    local_ac = local_8c;
    uVar13 = 0;
    local_a8[0] = (_List_node *)
                  std::
                  __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    *(_List_node **)local_a8[0] = local_a8[0];
    *(_List_node **)(local_a8[0] + 4) = local_a8[0];
    local_bc[0] = *(AIStrategicObject **)local_a8[0];
    local_7c = (AIStrategicArea *)local_bc[0];
    std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
              ((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                *)local_a8,&local_7c,*(undefined4 *)local_88,local_88,uVar13 & 0xffffff00);
    std::
    _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
    ::insert_unique((pair *)local_9c);
    std::
    _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)local_a8);
    std::
    __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
    ::deallocate(local_a8[0],1);
    std::
    _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)&local_88);
    std::
    __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
    ::deallocate(local_88,1);
    local_bc[0] = *(AIStrategicObject **)local_3c[0];
    local_4c = (AIStrategicArea *)local_bc[0];
    if (*(AIStrategicArea **)local_3c[0] != local_3c[0]) {
      do {
        pfVar11 = (float *)0x0;
        std::
        _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
        ::find(local_bc);
        local_9c[0] = *(AIStrategicArea **)param_4;
        if ((local_bc[0] == (AIStrategicObject *)local_9c[0]) ||
           (*(float *)(local_4c + 0x10) < *(float *)(local_bc[0] + 0x14))) {
          cVar6 = AIStrategicObject::allowsSomeVehicleGroups
                            (*(AIStrategicObject **)(local_4c + 8),param_5);
          pfVar11 = (float *)(uint)(cVar6 != '\0');
        }
        if ((char)pfVar11 != '\0') {
          iVar1 = *(int *)(local_4c + 8);
          piVar12 = *(int **)(iVar1 + 0x118);
          if (piVar12 != *(int **)(iVar1 + 0x11c)) {
            do {
              pfVar11 = (float *)(**(code **)(**(int **)(local_4c + 8) + 0xc))
                                           (*(int **)(local_4c + 8),param_1,pfVar11,pfVar11);
              pfVar8 = (float *)(**(code **)(*(int *)*piVar12 + 0xc))((int *)*piVar12,param_1);
              local_84 = SQRT((pfVar8[1] - pfVar11[1]) * (pfVar8[1] - pfVar11[1]) +
                              (*pfVar8 - *pfVar11) * (*pfVar8 - *pfVar11));
              iVar2 = *(int *)(*piVar12 + 0x70 + param_1 * 4);
              if (iVar2 == 2) {
                local_84 = local_84 * _DAT_08678f08;
              }
              else if (iVar2 == 1) {
                local_84 = local_84 * _DAT_08679588;
              }
              local_8c = (AIStrategicArea *)*piVar12;
              piVar12 = piVar12 + 1;
              local_88 = *(_List_node **)(local_4c + 8);
              local_84 = local_84 + *(float *)(local_4c + 0x10);
              local_cc[0] = local_3c[0];
              local_7c = (AIStrategicArea *)
                         std::
                         list<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
                         ::_M_create_node((list<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
                                           *)local_3c,(ObjectSearchInfo *)&local_8c);
              *(AIStrategicArea **)local_7c = local_cc[0];
              *(undefined4 *)(local_7c + 4) = *(undefined4 *)(local_cc[0] + 4);
              **(undefined4 **)(local_cc[0] + 4) = local_7c;
              *(AIStrategicArea **)(local_cc[0] + 4) = local_7c;
            } while (piVar12 != *(int **)(iVar1 + 0x11c));
          }
          local_cc[0] = *(AIStrategicArea **)param_4;
          if (local_bc[0] == (AIStrategicObject *)local_cc[0]) {
            std::
            _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
            ::insert_unique((pair *)&local_8c);
            pAVar10 = extraout_EDX;
          }
          else {
            *(undefined4 *)(local_bc[0] + 0x14) = *(undefined4 *)(local_4c + 0x10);
            pAVar10 = local_4c;
          }
          std::
          _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
          ::find((AIStrategicObject **)local_cc);
          local_6c = local_cc[0];
          pAVar9 = local_4c + 8;
          pmVar14 = param_3;
          std::
          _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
          ::find((AIStrategicObject **)local_cc);
          pAVar5 = local_6c;
          local_8c = *(AIStrategicArea **)param_3;
          if (local_cc[0] == local_8c) {
            local_ec = *(_List_node **)(local_4c + 8);
            uVar13 = 0;
            local_e8[0] = (_List_node *)
                          std::
                          __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
            *(_List_node **)local_e8[0] = local_e8[0];
            *(_List_node **)(local_e8[0] + 4) = local_e8[0];
            local_10c[0] = *(AIStrategicArea **)local_e8[0];
            local_fc[0] = local_10c[0];
            std::
            list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            ::
            _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                      (local_e8,local_10c,**(undefined4 **)(pAVar5 + 0x14),
                       *(undefined4 **)(pAVar5 + 0x14),uVar13 & 0xffffff00,pmVar14,pAVar9,pAVar10);
            local_dc = local_ec;
            uVar13 = 0;
            local_d8[0] = (_List_node *)
                          std::
                          __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
            *(_List_node **)local_d8[0] = local_d8[0];
            *(_List_node **)(local_d8[0] + 4) = local_d8[0];
            local_10c[0] = *(AIStrategicArea **)local_d8[0];
            local_fc[0] = local_10c[0];
            std::
            list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            ::
            _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                      (local_d8,local_fc,*(undefined4 *)local_e8[0],local_e8[0],uVar13 & 0xffffff00)
            ;
            std::
            _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
            ::insert_unique((pair *)&local_7c);
            std::
            _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            ::clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                     *)local_d8);
            std::
            __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
            ::deallocate(local_d8[0],1);
            std::
            _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            ::clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                     *)local_e8);
            std::
            __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
            ::deallocate(local_e8[0],1);
            std::
            _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
            ::find((AIStrategicObject **)local_10c);
            local_cc[0] = local_10c[0];
          }
          else {
            std::
            list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            ::operator=((list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                         *)(local_cc[0] + 0x14),(list *)(local_6c + 0x14));
          }
          pAVar10 = local_4c;
          local_fc[0] = (AIStrategicArea *)**(int **)(local_cc[0] + 0x14);
          local_10c[0] = (AIStrategicArea *)
                         std::
                         __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
          if (local_10c[0] != (AIStrategicArea *)0xfffffff8) {
            *(undefined4 *)(local_10c[0] + 8) = *(undefined4 *)(pAVar10 + 8);
          }
          *(AIStrategicArea **)local_10c[0] = local_fc[0];
          *(undefined4 *)(local_10c[0] + 4) = *(undefined4 *)(local_fc[0] + 4);
          **(undefined4 **)(local_fc[0] + 4) = local_10c[0];
          *(AIStrategicArea **)(local_fc[0] + 4) = local_10c[0];
        }
        pAVar10 = *(AIStrategicArea **)local_4c;
        puVar7 = *(undefined4 **)(local_4c + 4);
        *(undefined4 **)(pAVar10 + 4) = puVar7;
        *puVar7 = pAVar10;
        local_fc[0] = local_4c;
        std::
        __simple_alloc<std::_List_node<dice::bf::ai::ObjectSearchInfo>,std::__default_alloc_template<true,0>>
        ::deallocate((_List_node *)local_4c,1);
        local_10c[0] = pAVar10;
        local_4c = pAVar10;
      } while (*(AIStrategicArea **)local_3c[0] != local_3c[0]);
    }
    local_fc[0] = *(AIStrategicArea **)(*(int *)param_4 + 8);
    local_ec = *(_List_node **)param_4;
    if (local_fc[0] != (AIStrategicArea *)local_ec) {
      do {
        uVar3 = *(undefined4 *)(local_fc[0] + 0x14);
        uVar4 = *(undefined4 *)(local_fc[0] + 0x10);
        local_cc[0] = *(AIStrategicArea **)param_2;
        local_ec = (_List_node *)
                   std::
                   __simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::AIStrategicObject*>>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
        if (local_ec != (_List_node *)0xfffffff8) {
          *(undefined4 *)((int)local_ec + 0xc) = uVar4;
          *(undefined4 *)((int)local_ec + 8) = uVar3;
        }
        *(AIStrategicArea **)local_ec = local_cc[0];
        *(undefined4 *)((int)local_ec + 4) = *(undefined4 *)(local_cc[0] + 4);
        **(undefined4 **)(local_cc[0] + 4) = local_ec;
        *(_List_node **)(local_cc[0] + 4) = local_ec;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_fc);
        local_ec = *(_List_node **)param_4;
      } while (local_fc[0] != (AIStrategicArea *)local_ec);
    }
    std::
    list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
    ::sort((list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
            *)param_2);
    std::
    _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)local_5c);
    std::__default_alloc_template<true,0>::deallocate(local_5c[0],0xc);
  }
  std::_List_base<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>::
  clear((_List_base<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>> *
        )local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0x14);
  return;
}

