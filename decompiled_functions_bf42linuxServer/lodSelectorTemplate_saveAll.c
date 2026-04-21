// Original: lodSelectorTemplate_saveAll
// Cleaned: lodSelectorTemplate::saveAll
// Address: 0x08220AC0


/* dice::ref2::world::lodSelectorTemplate_saveAll(std::string const&, std::string const&) */

undefined1 dice::ref2::world::lodSelectorTemplate_saveAll(string *param_1,string *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_3c [4];
  File local_2c [28];
  
  io::File::File(local_2c);
  std::operator+((string *)local_3c,param_2);
  iVar2 = io::File::open(local_2c,(char *)local_3c,0,2,0,param_2,param_1);
  uVar5 = CONCAT31((int3)((uint)local_3c >> 8),(char)iVar2) ^ 1;
  LOCK();
  piVar3 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if (((char)uVar5 == '\0') &&
     (piVar3 = (int *)(**(code **)(*lodSelectorTemplateManager + 8))
                                (lodSelectorTemplateManager,io::IID_IConsoleSaveable,uVar5,uVar5),
     piVar3 != (int *)0x0)) {
    iVar2 = *piVar3;
    uVar4 = io::File::getStream(local_2c);
    uVar1 = (**(code **)(iVar2 + 0xc))(piVar3,uVar4);
    io::File::~File(local_2c);
    return uVar1;
  }
  io::File::~File(local_2c);
  return 0;
}

