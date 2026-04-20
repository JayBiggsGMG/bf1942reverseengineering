// Original: orderFixedBot
// Cleaned: orderFixedBot
// Address: 0x08648770


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::orderFixedBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderFixedBot
          (AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  WPMoveTo *this_00;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  longdouble lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined4 in_stack_fffffe6c;
  ushort uVar10;
  uint uVar8;
  allocator *paVar9;
  float local_180;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  undefined4 local_154;
  int *local_14c [4];
  void *local_13c [4];
  Debug local_12c [16];
  ostream local_11c [240];
  void *local_2c [7];
  
  uVar10 = (ushort)((uint)in_stack_fffffe6c >> 0x10);
  local_2c[0] = (void *)std::
                        __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  local_180 = 1.0;
  local_174 = 0;
  local_170 = 0;
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  (**(code **)(*piVar1 + 0xd0))(piVar1);
  uVar8 = (uint)uVar10 << 0x10;
  iVar2 = std::
          __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                    (**(undefined4 **)param_2,*(undefined4 **)param_2,uVar8);
  if (iVar2 == 0) {
    (**(code **)(*(int *)this + 0xc))(this,param_1,param_2,param_2);
    AIStrategicObject::randomizePos((AIStrategicObject *)this,param_1,0.8,(Vec2 *)&local_174);
    uVar4 = local_174;
    lVar5 = (longdouble)
            (**(code **)(*IAIEnvironment::instance + 0x9c))
                      (IAIEnvironment::instance,local_174,local_170);
    local_15c = uVar4;
    local_168 = (float)(lVar5 + (longdouble)_DAT_08680fe0);
    local_154 = local_170;
    local_160 = *(undefined4 *)(this + 0xec);
    local_16c = uVar4;
    local_164 = local_170;
    local_13c[0] = local_2c[0];
    local_158 = local_168;
    local_14c[0] = (int *)std::
                          list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                          ::_M_create_node((list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                            *)local_2c,(pair *)&local_16c);
    *local_14c[0] = (int)local_13c[0];
    local_180 = _DAT_08674bac;
    local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
    **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
    *(int **)((int)local_13c[0] + 4) = local_14c[0];
  }
  else {
    uVar6 = std::
            __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                      (**(undefined4 **)param_2,*(undefined4 **)param_2,uVar8 & 0xffff0000);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 1) {
      piVar3 = *(int **)**(undefined4 **)param_2;
      if (piVar3 != *(int **)param_2) {
        do {
          AIStrategicObject::randomizePos
                    ((AIStrategicObject *)piVar3[2],param_1,0.8,(Vec2 *)&local_174);
          uVar4 = local_174;
          lVar5 = (longdouble)
                  (**(code **)(*IAIEnvironment::instance + 0x9c))
                            (IAIEnvironment::instance,local_174,local_170);
          local_15c = uVar4;
          local_154 = local_170;
          local_168 = (float)(lVar5 + (longdouble)_DAT_08680fe0);
          local_160 = *(undefined4 *)(piVar3[2] + 0xec);
          local_16c = uVar4;
          local_164 = local_170;
          local_13c[0] = local_2c[0];
          local_158 = local_168;
          local_14c[0] = (int *)std::
                                list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                ::_M_create_node((list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                                  *)local_2c,(pair *)&local_16c);
          *local_14c[0] = (int)local_13c[0];
          local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
          **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
          *(int **)((int)local_13c[0] + 4) = local_14c[0];
          local_180 = *(float *)(piVar3[2] + 0x94 + param_1 * 4) * _DAT_08674bac;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*(int *)param_2);
      }
      goto LAB_086488e1;
    }
    iVar2 = **(int **)param_2;
    piVar3 = *(int **)(iVar2 + 8);
    (**(code **)(*piVar3 + 0xc))(piVar3,param_1,uVar4,uVar4);
    AIStrategicObject::randomizePos
              (*(AIStrategicObject **)(iVar2 + 8),param_1,0.8,(Vec2 *)&local_174);
    uVar4 = local_174;
    lVar5 = (longdouble)
            (**(code **)(*IAIEnvironment::instance + 0x9c))
                      (IAIEnvironment::instance,local_174,local_170);
    local_15c = uVar4;
    local_154 = local_170;
    local_168 = (float)(lVar5 + (longdouble)_DAT_08680fe0);
    local_160 = *(undefined4 *)(this + 0xec);
    local_16c = uVar4;
    local_164 = local_170;
    local_13c[0] = local_2c[0];
    local_158 = local_168;
    local_14c[0] = (int *)std::
                          list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                          ::_M_create_node((list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                            *)local_2c,(pair *)&local_16c);
    *local_14c[0] = (int)local_13c[0];
    local_180 = _DAT_08674bac;
    local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
    **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
    *(int **)((int)local_13c[0] + 4) = local_14c[0];
    this = *(AIStrategicArea **)(**(int **)param_2 + 8);
  }
  local_180 = local_180 * *(float *)(this + param_1 * 4 + 0x94);
LAB_086488e1:
  this_00 = operator_new(0x18);
  WPMoveTo::WPMoveTo(this_00,local_180,2,(list *)local_2c);
  uVar4 = extraout_ECX;
  if (this_00 == (WPMoveTo *)0x0) {
    uVar4 = extraout_EDX;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar9 = (allocator *)local_13c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar9);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_16c,puVar7,paVar9,uVar4);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -3));
    std::string::~string((string *)&local_16c);
    uVar4 = extraout_ECX_00;
  }
  (**(code **)(*piVar1 + 0x44))(piVar1,this_00,uVar4,uVar4);
  std::_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  clear((_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
         *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x18);
  return;
}

