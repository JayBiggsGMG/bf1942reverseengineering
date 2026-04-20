// Original: createTemplate
// Cleaned: createTemplate
// Address: 0x083927E0


/* dice::ref2::geom::GeometryTemplateManager::createTemplate(std::string const&, std::string const&)
    */

undefined4 __thiscall
dice::ref2::geom::GeometryTemplateManager::createTemplate
          (GeometryTemplateManager *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  allocator *paVar5;
  allocator *extraout_ECX;
  undefined4 local_40 [5];
  int local_2c [7];
  
  std::operator+((char *)local_2c,(string *)"dice.ref2.geom.GeometryTemplate.");
  cVar3 = (**(code **)(*classManager + 0x20))(classManager,local_2c,local_40);
  paVar5 = (allocator *)(local_2c[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy(paVar5);
    paVar5 = extraout_ECX;
  }
  if (cVar3 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*(int *)this + 0x10))(this,local_40[0],param_2,paVar5);
  }
  return uVar4;
}

