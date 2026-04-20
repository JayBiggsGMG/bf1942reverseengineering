// Original: createTemplate
// Cleaned: createTemplate
// Address: 0x082200B0


/* dice::ref2::world::LodSelectorTemplateManager::createTemplate(std::string const&) */

undefined4 __thiscall
dice::ref2::world::LodSelectorTemplateManager::createTemplate
          (LodSelectorTemplateManager *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_40 [5];
  int local_2c [7];
  
  std::operator+((char *)local_2c,(string *)"dice.ref2.world.LodSelectorTemplate.");
  cVar2 = (**(code **)(*classManager + 0x20))(classManager,local_2c,local_40);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x10))(this,local_40[0],param_1,iVar4);
  }
  return uVar3;
}

