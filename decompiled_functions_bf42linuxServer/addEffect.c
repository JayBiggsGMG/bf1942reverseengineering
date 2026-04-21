// Original: addEffect
// Cleaned: addEffect
// Address: 0x081E4860


/* dice::ref2::world::SimpleObjectTemplate::addEffect(std::string, dice::ref2::Vec3, int) */

void dice::ref2::world::SimpleObjectTemplate::addEffect
               (int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  int local_18c;
  int local_188;
  int local_184;
  int local_17c [4];
  int local_16c [4];
  allocator local_15c [16];
  Debug local_14c [16];
  ostream local_13c [224];
  int local_5c [4];
  int local_4c;
  int local_3c [4];
  int local_2c;
  
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  iVar1 = strcasecmp("none",(char *)*param_2);
  if (iVar1 == 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
    ::insert_unique((pair *)local_3c);
  }
  else {
    iVar1 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_2);
    if (iVar1 != 0) {
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
      ::find(local_3c);
      local_2c = local_3c[0];
      local_4c = *(int *)(param_1 + 0x128);
      if (local_3c[0] == local_4c) {
        piVar3 = operator_new(8);
        iVar4 = std::__default_alloc_template<true,0>::allocate(0xc);
        *piVar3 = iVar4;
        *(int *)iVar4 = iVar4;
        *(int *)(*piVar3 + 4) = *piVar3;
        uVar5 = std::__default_alloc_template<true,0>::allocate(0x14);
        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = (int)uVar5;
        piVar3[1] = iVar4;
        *(int *)iVar4 = iVar4;
        *(int *)(piVar3[1] + 4) = piVar3[1];
        if (piVar3 == (int *)0x0) {
          std::string::string((string *)local_5c,"",local_15c);
          paVar7 = (allocator *)local_17c;
          puVar6 = &DAT_08663f96;
          std::string::string((string *)local_16c,"",paVar7);
          Debug::Debug(local_14c,4,(string *)local_16c,0,local_5c,puVar6,paVar7,uVar8);
          std::operator<<(local_13c,"Unable to allocate memory!");
          Debug::~Debug(local_14c);
          LOCK();
          piVar2 = (int *)(local_16c[0] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          LOCK();
          piVar2 = (int *)(local_5c[0] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
        }
        std::
        _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
        ::insert_unique((pair *)&local_18c);
      }
      else {
        piVar3 = *(int **)(local_3c[0] + 0x14);
      }
      local_17c[0] = *piVar3;
      piVar2 = (int *)std::
                      __simple_alloc<std::_List_node<dice::ref2::world::IObjectTemplate_const*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar2 != (int *)0xfffffff8) {
        piVar2[2] = iVar1;
      }
      *piVar2 = local_17c[0];
      piVar2[1] = *(int *)(local_17c[0] + 4);
      **(int **)(local_17c[0] + 4) = (int)piVar2;
      *(int **)(local_17c[0] + 4) = piVar2;
      local_18c = param_3;
      local_188 = param_4;
      local_184 = param_5;
      local_16c[0] = piVar3[1];
      piVar3 = (int *)std::
                      __simple_alloc<std::_List_node<dice::ref2::Vec3>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = local_18c;
        piVar3[3] = local_188;
        piVar3[4] = local_184;
      }
      *piVar3 = local_16c[0];
      piVar3[1] = *(int *)(local_16c[0] + 4);
      **(int **)(local_16c[0] + 4) = (int)piVar3;
      *(int **)(local_16c[0] + 4) = piVar3;
    }
  }
  return;
}

