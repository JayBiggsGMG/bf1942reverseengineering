// Original: reset
// Cleaned: reset
// Address: 0x084A8D60


/* dice::bf::ai::Module::reset() */

Module * __thiscall dice::bf::ai::Module::reset(Module *this)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  AITemplateManager *this_00;
  AITemplatePlugInManager *this_01;
  WeaponTemplateManager *this_02;
  KitTemplateManager *this_03;
  BotBehaviourManager *this_04;
  AISettings *this_05;
  AIConsole *this_06;
  int iVar6;
  short *psVar7;
  __pid_t in_stack_ffffffb8;
  int in_stack_ffffffbc;
  allocator local_3c [16];
  int local_2c [7];
  
  kill((Module *)local_2c,in_stack_ffffffb8,in_stack_ffffffbc);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  puVar3 = operator_new(4);
  puVar4 = operator_new(0x80000);
  iVar6 = 0xfffe;
  puVar5 = puVar4;
  do {
    iVar6 = iVar6 + -1;
    *puVar5 = 0;
    *(undefined2 *)(puVar5 + 1) = 0;
    *(undefined2 *)((int)puVar5 + 6) = 0;
    puVar5 = puVar5 + 2;
  } while (iVar6 != -1);
  iVar6 = 0;
  psVar7 = (short *)(puVar4 + 1);
  do {
    sVar2 = (short)iVar6;
    iVar6 = iVar6 + 1;
    *psVar7 = sVar2 + 2;
    psVar7 = psVar7 + 4;
  } while (iVar6 < 0xfffe);
  *(undefined2 *)(puVar4 + 0x1fffd) = 0;
  puVar4[0x1fffe] = 1;
  puVar4[0x1ffff] = 0xffff;
  *puVar3 = puVar4;
  informationManager = puVar3;
  this_00 = operator_new(0x24);
  AITemplateManager::AITemplateManager(this_00);
  aiTemplateManager = this_00;
  this_01 = operator_new(0x20);
  AITemplatePlugInManager::AITemplatePlugInManager(this_01);
  aiTemplatePlugInManager = this_01;
  this_02 = operator_new(0x24);
  WeaponTemplateManager::WeaponTemplateManager(this_02,6);
  weaponTemplateManager = this_02;
  this_03 = operator_new(0x2c);
  KitTemplateManager::KitTemplateManager(this_03);
  kitTemplateManager = this_03;
  this_04 = operator_new(0x34);
  BotBehaviourManager::BotBehaviourManager(this_04);
  botBehaviourManager = this_04;
  this_05 = operator_new(0xb0);
  AISettings::AISettings(this_05);
  aiSettings = this_05;
  this_06 = operator_new(0x40);
  AIConsole::AIConsole(this_06);
  aiConsole = this_06;
  (**(code **)(*game + 0xac))(game,0);
  std::string::string((string *)this,"AI reseted.",local_3c);
  return this;
}

