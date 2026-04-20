// Original: load
// Cleaned: load
// Address: 0x08388D40


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::load(bool) */

undefined1
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::load(bool param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  string *psVar4;
  size_t sVar5;
  undefined3 in_stack_00000005;
  undefined *puVar6;
  undefined1 local_5c [16];
  int local_4c [4];
  int local_3c [4];
  int *local_2c;
  
  psVar4 = (string *)(**(code **)(*_param_1 + 0x90))(_param_1);
  std::operator+((string *)local_4c,psVar4);
  std::string::string((string *)local_3c,(string *)local_4c);
  sVar5 = strlen(".sm");
  puVar6 = &DAT_0869b0a6;
  std::string::append((char *)local_3c,0x869b0a6);
  local_2c = (int *)(**(code **)(*io::fileManager + 0xc))
                              (io::fileManager,(string *)local_3c,2,0,0,puVar6,sVar5);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  uVar3 = 0;
  if ((local_2c != (int *)0x0) &&
     (uVar3 = (**(code **)(*_param_1 + 0xa0))(_param_1,local_2c,local_5c,local_5c),
     local_2c != (int *)0x0)) {
    (**(code **)(*local_2c + 4))(local_2c);
  }
  return uVar3;
}

