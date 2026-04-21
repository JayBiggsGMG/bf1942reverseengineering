// Original: ~AISettings
// Cleaned: AISettings
// Address: 0x0848A700


/* dice::bf::ai::AISettings::~AISettings() */

void __thiscall dice::bf::ai::AISettings::~AISettings(AISettings *this)

{
  int *piVar1;
  void *pvVar2;
  string *psVar3;
  AIRadio *this_00;
  int iVar4;
  void *pvVar5;
  int iVar6;
  string *psVar7;
  int iVar8;
  bool bVar9;
  
  this_00 = AIRadio::m_instance;
  bVar9 = AIRadio::m_instance != (AIRadio *)0x0;
  *(undefined ***)this = &PTR__AISettings_086fce28;
  *(undefined ***)(this + 4) = &PTR__AISettings_086fcf10;
  if (bVar9) {
    AIRadio::~AIRadio(this_00);
    operator_delete(this_00);
  }
  pvVar5 = *(void **)(this + 0x38);
  if (pvVar5 != (void *)0x0) {
    iVar8 = 0;
    iVar4 = *(int *)(this + 0xc);
    if (0 < iVar4) {
      do {
        if (*(int *)((int)pvVar5 + iVar8 * 4) != 0) {
          iVar6 = 0;
          iVar4 = *(int *)(this + 0x10);
          if (0 < iVar4) {
            do {
              piVar1 = *(int **)(*(int *)((int)pvVar5 + iVar8 * 4) + iVar6 * 4);
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))(piVar1);
                pvVar5 = *(void **)(this + 0x38);
                iVar4 = *(int *)(this + 0x10);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar4);
          }
          pvVar2 = *(void **)((int)pvVar5 + iVar8 * 4);
          if (pvVar2 == (void *)0x0) {
            iVar4 = *(int *)(this + 0xc);
          }
          else {
            operator_delete__(pvVar2);
            pvVar5 = *(void **)(this + 0x38);
            iVar4 = *(int *)(this + 0xc);
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete__(pvVar5);
    }
    if (*(void **)(this + 0x3c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x3c));
    }
  }
  pvVar5 = *(void **)(this + 0x40);
  if (pvVar5 != (void *)0x0) {
    iVar8 = 0;
    iVar4 = *(int *)(this + 0xc);
    if (0 < iVar4) {
      do {
        if (*(int *)((int)pvVar5 + iVar8 * 4) != 0) {
          iVar6 = 0;
          iVar4 = *(int *)(this + 0x10);
          if (0 < iVar4) {
            do {
              pvVar2 = *(void **)(*(int *)((int)pvVar5 + iVar8 * 4) + iVar6 * 4);
              if (pvVar2 != (void *)0x0) {
                operator_delete(pvVar2);
                iVar4 = *(int *)(this + 0x10);
                pvVar5 = *(void **)(this + 0x40);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar4);
          }
          pvVar2 = *(void **)((int)pvVar5 + iVar8 * 4);
          if (pvVar2 == (void *)0x0) {
            iVar4 = *(int *)(this + 0xc);
          }
          else {
            operator_delete__(pvVar2);
            iVar4 = *(int *)(this + 0xc);
            pvVar5 = *(void **)(this + 0x40);
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete__(pvVar5);
    }
  }
  pvVar5 = *(void **)(this + 0x44);
  if (pvVar5 != (void *)0x0) {
    iVar8 = 0;
    iVar4 = *(int *)(this + 0xc);
    if (0 < iVar4) {
      do {
        piVar1 = *(int **)((int)pvVar5 + iVar8 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
          iVar4 = *(int *)(this + 0xc);
          pvVar5 = *(void **)(this + 0x44);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete__(pvVar5);
    }
  }
  iVar8 = *(int *)(this + 0x94);
  LOCK();
  piVar1 = (int *)(iVar8 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar8 + -0xc));
  }
  psVar3 = *(string **)(this + 0x8c);
  for (psVar7 = *(string **)(this + 0x88); psVar7 != psVar3; psVar7 = psVar7 + 4) {
    std::string::~string(psVar7);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x88),*(int *)(this + 0x90) - (int)*(string **)(this + 0x88) >> 2);
  if (*(int *)(this + 0x80) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x7c) + 4));
    *(int *)(*(int *)(this + 0x7c) + 8) = *(int *)(this + 0x7c);
    *(undefined4 *)(*(int *)(this + 0x7c) + 4) = 0;
    *(int *)(*(int *)(this + 0x7c) + 0xc) = *(int *)(this + 0x7c);
    *(undefined4 *)(this + 0x80) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x7c),1);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x60),*(int *)(this + 0x68) - (int)*(int **)(this + 0x60) >> 2);
  if (*(int *)(this + 0x58) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x54));
    *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
    *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
    *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
    *(undefined4 *)(this + 0x58) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x54),1);
  psVar3 = *(string **)(this + 0x4c);
  for (psVar7 = *(string **)(this + 0x48); psVar7 != psVar3; psVar7 = psVar7 + 4) {
    std::string::~string(psVar7);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x48),*(int *)(this + 0x50) - (int)*(string **)(this + 0x48) >> 2);
  IAISettingsModifier::~IAISettingsModifier((IAISettingsModifier *)(this + 4));
  IAISettings::~IAISettings((IAISettings *)this);
  operator_delete(this);
  return;
}

