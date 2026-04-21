/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::~AISettings
 * Entry: 00724e88
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::~AISettings() */

void __thiscall dice::bf::ai::AISettings::~AISettings(AISettings *this)

{
  int *piVar1;
  void *pvVar2;
  AIRadio *pAVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *(undefined ***)this = &PTR__AISettings_00945a8c;
  *(undefined ***)(this + 4) = &PTR__AISettings_00945b74;
  pAVar3 = AIRadio::m_instance;
  if (AIRadio::m_instance != (AIRadio *)0x0) {
    AIRadio::~AIRadio(AIRadio::m_instance);
    operator_delete(pAVar3);
  }
  if (*(int *)(this + 0x38) != 0) {
    iVar7 = 0;
    for (iVar5 = 0; iVar5 < *(int *)(this + 0xc); iVar5 = iVar5 + 1) {
      if (*(int *)(*(int *)(this + 0x38) + iVar7) != 0) {
        iVar6 = 0;
        for (iVar4 = 0; iVar4 < *(int *)(this + 0x10); iVar4 = iVar4 + 1) {
          piVar1 = *(int **)(*(int *)(iVar7 + *(int *)(this + 0x38)) + iVar6);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
          iVar6 = iVar6 + 4;
        }
        operator_delete__(*(void **)(*(int *)(this + 0x38) + iVar7));
      }
      iVar7 = iVar7 + 4;
    }
    operator_delete__(*(void **)(this + 0x38));
    operator_delete__(*(void **)(this + 0x3c));
  }
  if (*(int *)(this + 0x40) != 0) {
    iVar7 = 0;
    for (iVar5 = 0; iVar5 < *(int *)(this + 0xc); iVar5 = iVar5 + 1) {
      if (*(int *)(*(int *)(this + 0x40) + iVar7) != 0) {
        iVar6 = 0;
        for (iVar4 = 0; iVar4 < *(int *)(this + 0x10); iVar4 = iVar4 + 1) {
          pvVar2 = *(void **)(*(int *)(iVar7 + *(int *)(this + 0x40)) + iVar6);
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          iVar6 = iVar6 + 4;
        }
        operator_delete__(*(void **)(*(int *)(this + 0x40) + iVar7));
      }
      iVar7 = iVar7 + 4;
    }
    operator_delete__(*(void **)(this + 0x40));
  }
  if (*(int *)(this + 0x44) != 0) {
    iVar5 = 0;
    for (iVar7 = 0; iVar7 < *(int *)(this + 0xc); iVar7 = iVar7 + 1) {
      if (*(int **)(*(int *)(this + 0x44) + iVar5) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(this + 0x44) + iVar5) + 4))();
      }
      iVar5 = iVar5 + 4;
    }
    operator_delete__(*(void **)(this + 0x44));
  }
  std::string::~string((string *)(this + 0x94));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x88));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x7c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x60));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x54));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x48));
  IAISettingsModifier::~IAISettingsModifier((IAISettingsModifier *)(this + 4));
  IAISettings::~IAISettings((IAISettings *)this);
  operator_delete(this);
  return;
}


