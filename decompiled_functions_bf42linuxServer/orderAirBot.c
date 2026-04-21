// Original: orderAirBot
// Cleaned: orderAirBot
// Address: 0x08647880


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::orderAirBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderAirBot
          (AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  WPAltitudeMoveTo *this_00;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar8;
  longdouble lVar9;
  undefined1 *puVar10;
  undefined4 in_stack_fffffe5c;
  ushort uVar12;
  allocator *paVar11;
  float local_190;
  float local_184;
  allocator local_15c [16];
  Debug local_14c [16];
  ostream local_13c [224];
  undefined4 *local_5c;
  float local_58;
  int local_54;
  undefined4 *local_4c [4];
  undefined4 *local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 *local_2c [7];
  
  uVar12 = (ushort)((uint)in_stack_fffffe5c >> 0x10);
  local_2c[0] = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x14);
  *local_2c[0] = local_2c[0];
  local_2c[0][1] = local_2c[0];
  local_184 = 1.0;
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  (**(code **)(*piVar2 + 0xd0))(piVar2);
  puVar8 = *(undefined4 **)param_2;
  iVar6 = 0;
  for (puVar3 = (undefined4 *)*puVar8; puVar3 != puVar8; puVar3 = (undefined4 *)*puVar3) {
    iVar6 = iVar6 + 1;
  }
  if (iVar6 == 0) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0xc))(this,param_1,puVar8,puVar8);
    puVar8 = (undefined4 *)*puVar3;
    lVar9 = (longdouble)
            (**(code **)(*IAIEnvironment::instance + 0x9c))
                      (IAIEnvironment::instance,*puVar3,puVar3[1]);
    local_34 = puVar3[1];
    local_38 = (float)(lVar9 + (longdouble)_DAT_086ba23c);
    local_5c = local_2c[0];
    local_3c = puVar8;
    local_4c[0] = (undefined4 *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    if (local_4c[0] != (undefined4 *)0xfffffff8) {
      local_4c[0][2] = local_3c;
      local_4c[0][3] = local_38;
      local_4c[0][4] = local_34;
    }
    *local_4c[0] = local_5c;
    local_4c[0][1] = local_5c[1];
    *(undefined4 **)local_5c[1] = local_4c[0];
    local_5c[1] = local_4c[0];
  }
  else {
    iVar6 = std::
            __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                      (*puVar8,*(undefined4 *)param_2,(uint)uVar12 << 0x10);
    if (iVar6 != 1) {
      piVar5 = *(int **)**(undefined4 **)param_2;
      if (piVar5 != *(int **)param_2) {
        do {
          piVar4 = (int *)(**(code **)(*(int *)piVar5[2] + 0xc))
                                    ((int *)piVar5[2],param_1,puVar8,puVar8);
          puVar8 = (undefined4 *)*piVar4;
          lVar9 = (longdouble)
                  (**(code **)(*IAIEnvironment::instance + 0x9c))
                            (IAIEnvironment::instance,*piVar4,piVar4[1]);
          local_54 = piVar4[1];
          local_3c = local_2c[0];
          local_58 = (float)(lVar9 + (longdouble)_DAT_086ba23c);
          local_5c = puVar8;
          local_4c[0] = (undefined4 *)
                        std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                                  ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                                   local_2c,(Pos3 *)&local_5c);
          fVar1 = _DAT_0867c96c;
          *local_4c[0] = local_3c;
          local_4c[0][1] = local_3c[1];
          *(undefined4 **)local_3c[1] = local_4c[0];
          local_3c[1] = local_4c[0];
          local_184 = *(float *)(this + param_1 * 4 + 0x94);
          if (fVar1 < local_184) {
            local_184 = 40.0;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)*(int *)param_2);
      }
      goto LAB_086479cc;
    }
    piVar5 = (int *)(**(code **)(**(int **)(**(int **)param_2 + 8) + 0xc))
                              (*(int **)(**(int **)param_2 + 8),param_1,puVar8,puVar8);
    puVar8 = (undefined4 *)*piVar5;
    lVar9 = (longdouble)
            (**(code **)(*IAIEnvironment::instance + 0x9c))
                      (IAIEnvironment::instance,*piVar5,piVar5[1]);
    local_54 = piVar5[1];
    local_3c = local_2c[0];
    local_58 = (float)(lVar9 + (longdouble)_DAT_086ba23c);
    local_5c = puVar8;
    local_4c[0] = (undefined4 *)
                  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                            ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_2c,
                             (Pos3 *)&local_5c);
    *local_4c[0] = local_3c;
    local_4c[0][1] = local_3c[1];
    *(undefined4 **)local_3c[1] = local_4c[0];
    local_3c[1] = local_4c[0];
  }
  local_190 = *(float *)(this + param_1 * 4 + 0x94);
  if (_DAT_0867c96c < local_190) {
    local_190 = _DAT_0867c96c;
  }
  local_184 = local_190;
LAB_086479cc:
  this_00 = operator_new(0x20);
  WPAltitudeMoveTo::WPAltitudeMoveTo(this_00,local_184,120.0,50.0,2,(list *)local_2c);
  uVar7 = extraout_ECX;
  if (this_00 == (WPAltitudeMoveTo *)0x0) {
    uVar7 = extraout_EDX;
    std::string::string((string *)&local_5c,"",(allocator *)local_4c);
    paVar11 = local_15c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)&local_3c,"",paVar11);
    ref2::Debug::Debug(local_14c,4,(string *)&local_3c,0,(string *)&local_5c,puVar10,paVar11,uVar7);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_3c + -3));
    std::string::~string((string *)&local_5c);
    uVar7 = extraout_ECX_00;
  }
  (**(code **)(*piVar2 + 0x44))(piVar2,this_00,uVar7,uVar7);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x14);
  return;
}

