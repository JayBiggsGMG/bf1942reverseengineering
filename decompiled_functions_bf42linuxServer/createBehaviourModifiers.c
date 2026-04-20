// Original: createBehaviourModifiers
// Cleaned: createBehaviourModifiers
// Address: 0x084753D0


/* dice::bf::ai::AIConsole::createBehaviourModifiers(std::string) */

void __thiscall dice::bf::ai::AIConsole::createBehaviourModifiers(AIConsole *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  AIConsole *pAVar5;
  undefined8 uVar6;
  string *psVar7;
  undefined4 uVar8;
  int local_1ac;
  void *local_1a8;
  undefined4 local_19c [4];
  int local_18c;
  void *local_188;
  int local_17c [8];
  int local_15c [4];
  int local_14c;
  
  uVar6 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != -1) {
    pAVar5 = this + 0x10;
    psVar7 = param_2;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::find((string *)local_15c);
    local_14c = *(int *)(this + 0x10);
    if (local_15c[0] == local_14c) {
      iVar4 = 0;
      iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance,pAVar5,psVar7,uVar8)
      ;
      pvVar3 = operator_new__(iVar2 << 2);
      while( true ) {
        iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
        if (iVar2 <= iVar4) break;
        *(undefined4 *)((int)pvVar3 + iVar4 * 4) = 0;
        iVar4 = iVar4 + 1;
      }
      std::string::string((string *)local_17c,param_2);
      std::string::string((string *)&local_18c,(string *)local_17c);
      local_188 = pvVar3;
      std::string::string((string *)&local_1ac,(string *)&local_18c);
      local_1a8 = local_188;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
      ::insert_unique((pair *)local_19c);
      LOCK();
      piVar1 = (int *)(local_1ac + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ac + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_18c + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      std::
      _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
      ::find((string *)local_19c);
      *(undefined4 *)(this + 0x1c) = local_19c[0];
    }
  }
  return;
}

