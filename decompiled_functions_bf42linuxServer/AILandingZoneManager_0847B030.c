// Original: ~AILandingZoneManager
// Cleaned: AILandingZoneManager
// Address: 0x0847B030


/* dice::bf::ai::AILandingZoneManager::~AILandingZoneManager() */

void __thiscall
dice::bf::ai::AILandingZoneManager::~AILandingZoneManager(AILandingZoneManager *this)

{
  int *piVar1;
  int iVar2;
  AILandingZone *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(this + 0x10);
  *(undefined ***)this = &PTR__AILandingZoneManager_086fc968;
  puVar5 = *(undefined4 **)(this + 0x14);
  if (puVar4 != puVar5) {
    do {
      this_00 = (AILandingZone *)*puVar4;
      if (this_00 != (AILandingZone *)0x0) {
        AILandingZone::~AILandingZone(this_00);
        operator_delete(this_00);
        puVar5 = *(undefined4 **)(this + 0x14);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != puVar5);
  }
  iVar3 = *(int *)(this + 0x24);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<dice::bf::ai::AILandingZone*,std::__default_alloc_template<true,0>>::
  deallocate(*(AILandingZone ***)(this + 0x10),
             *(int *)(this + 0x18) - (int)*(AILandingZone ***)(this + 0x10) >> 2);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AILandingZone*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

