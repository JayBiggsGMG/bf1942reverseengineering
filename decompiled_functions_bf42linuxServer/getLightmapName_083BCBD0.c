// Original: getLightmapName
// Cleaned: getLightmapName
// Address: 0x083BCBD0


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getLightmapName() */

string * dice::ref2::geom::
         BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
         getLightmapName(void)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  string *in_stack_00000004;
  int in_stack_00000008;
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(in_stack_00000008 + 0xa8);
  local_2c = *(float *)(iVar2 + 0x30);
  local_28 = *(float *)(iVar2 + 0x34);
  local_24 = *(float *)(iVar2 + 0x38);
  formatString((ref2 *)local_3c,"_%d-%d-%d.tga",(int)ROUND(local_2c),(int)ROUND(local_28),
               (int)ROUND(local_24));
  psVar3 = (string *)(**(code **)(*bf::game + 0x7c))(bf::game);
  std::string::string((string *)local_5c,psVar3);
  strlen("ObjectLightmaps/");
  std::string::append((char *)local_5c,0x869b110);
  std::operator+((string *)local_4c,(string *)local_5c);
  std::operator+(in_stack_00000004,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return in_stack_00000004;
}

