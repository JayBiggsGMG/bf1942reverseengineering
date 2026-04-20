// Original: geometryTemplate_create
// Cleaned: geometryTemplate::create
// Address: 0x0837DDA0


/* dice::ref2::geom::geometryTemplate_create(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::geom::geometryTemplate_create(geom *this,string *param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  string *psVar4;
  ostream *poVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  undefined4 local_170;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  undefined4 *local_3c [4];
  undefined4 *local_2c [7];
  
  ppuVar6 = local_2c;
  std::operator+((char *)ppuVar6,(string *)"dice.ref2.geom.GeometryTemplate.");
  puVar7 = &local_170;
  cVar2 = (**(code **)(*classManager + 0x20))(classManager,ppuVar6,puVar7);
  LOCK();
  piVar3 = local_2c[0] + -1;
  iVar1 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    ppuVar6 = local_3c;
    puVar7 = local_2c[0];
    local_2c[0] = (undefined4 *)std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -3));
  }
  if (cVar2 == '\0') {
    piVar3 = (int *)(**(code **)(*io::mainConsole + 0x78))(io::mainConsole,ppuVar6,puVar7);
    if (*(int *)(*piVar3 + -0xc) != 0) {
      psVar4 = (string *)(**(code **)(*io::mainConsole + 0x78))(io::mainConsole);
      std::string::string((string *)local_16c,"",local_15c);
      std::string::string((string *)local_14c,"",local_13c);
      Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)local_16c);
      poVar5 = std::operator<<(local_11c,"GeometryTemplate type:");
      poVar5 = std::operator<<(poVar5,(string *)this);
      poVar5 = std::operator<<(poVar5," not found. File that fails:");
      std::operator<<(poVar5,psVar4);
      Debug::~Debug(local_12c);
      LOCK();
      piVar3 = (int *)(local_14c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_16c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
    }
  }
  else {
    (**(code **)(*geometryTemplateManager + 0x10))
              (geometryTemplateManager,local_170,param_1,local_2c[0]);
  }
  return 0;
}

