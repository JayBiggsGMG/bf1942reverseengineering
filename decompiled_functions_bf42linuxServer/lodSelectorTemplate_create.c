// Original: lodSelectorTemplate_create
// Cleaned: lodSelectorTemplate::create
// Address: 0x08220B80


/* dice::ref2::world::lodSelectorTemplate_create(std::string const&, std::string const&) */

undefined4 dice::ref2::world::lodSelectorTemplate_create(string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined1 local_2c [16];
  int local_1c [4];
  
  std::operator+((char *)local_1c,(string *)"dice.ref2.world.LodSelectorTemplate.");
  cVar3 = (**(code **)(*classManager + 0x20))(classManager,local_1c,&local_30);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  if (cVar3 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*lodSelectorTemplateManager + 0x10))
                      (lodSelectorTemplateManager,local_30,param_2,local_2c);
  }
  return uVar4;
}

