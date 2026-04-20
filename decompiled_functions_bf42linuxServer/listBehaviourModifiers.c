// Original: listBehaviourModifiers
// Cleaned: listBehaviourModifiers
// Address: 0x08475780


/* dice::bf::ai::AIConsole::listBehaviourModifiers() */

string * dice::bf::ai::AIConsole::listBehaviourModifiers(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  allocator *paVar4;
  longdouble lVar5;
  string *in_stack_00000004;
  AIConsole *in_stack_00000008;
  char local_26c [256];
  undefined1 *local_16c [4];
  int local_15c [4];
  int local_14c [79];
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar2 == -1) {
    paVar4 = (allocator *)local_15c;
  }
  else {
    local_15c[0] = *(int *)(in_stack_00000008 + 0x10);
    if (*(int *)(in_stack_00000008 + 0x1c) != local_15c[0]) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_16c[0] = &DAT_0871273c;
      for (iVar2 = 0; iVar3 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance),
          iVar2 < iVar3; iVar2 = iVar2 + 1) {
        BotBehaviourManager::getBehaviourName((int)local_14c);
        std::string::append((string *)local_16c);
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        strlen(" = ");
        std::string::append((char *)local_16c,0x86a392a);
        iVar3 = iVar2;
        BotBehaviourManager::getBehaviourName((int)local_14c);
        lVar5 = (longdouble)getBehaviourModifier(in_stack_00000008,local_14c,iVar3);
        sprintf(local_26c,"%f\n",(double)lVar5);
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        strlen(local_26c);
        std::string::append((char *)local_16c,(uint)local_26c);
      }
      std::string::string(in_stack_00000004,(string *)local_16c);
      LOCK();
      piVar1 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar2) {
        return in_stack_00000004;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      return in_stack_00000004;
    }
    paVar4 = (allocator *)local_16c;
  }
  std::string::string(in_stack_00000004,"",paVar4);
  return in_stack_00000004;
}

