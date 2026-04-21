// Original: begin
// Cleaned: begin
// Address: 0x0838AA40


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::begin() */

StandardMeshLightSampling *
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::begin(void)

{
  int *piVar1;
  int iVar2;
  StandardMeshLightSampling *this;
  int iVar3;
  string *psVar4;
  string *psVar5;
  int *piVar6;
  int *piVar7;
  string local_6c [16];
  allocator local_5c [16];
  int *local_4c [4];
  int *local_3c [4];
  int local_2c [7];
  
  piVar6 = local_2c;
  this = operator_new(0x38);
  StandardMeshLightSampling::StandardMeshLightSampling(this);
  psVar4 = (string *)local_3c;
  getLightmapName();
  std::string::string((string *)local_4c,"StandardMesh/",local_5c);
  std::operator+(psVar4,(string *)local_4c);
  psVar5 = local_6c;
  iVar3 = StandardMeshLightSampling::init((EVP_PKEY_CTX *)this);
  LOCK();
  piVar1 = local_3c[0] + -1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    psVar4 = psVar5;
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -3));
    piVar6 = local_3c[0];
  }
  LOCK();
  piVar1 = local_4c[0] + -1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    psVar4 = psVar5;
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    piVar6 = local_4c[0];
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  piVar7 = (int *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)piVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    psVar4 = psVar5;
    piVar6 = piVar7;
  }
  if ((char)iVar3 != '\x01') {
    if (this != (StandardMeshLightSampling *)0x0) {
      (**(code **)(*(int *)this + 0x20))(this,psVar4,piVar6);
    }
    this = (StandardMeshLightSampling *)0x0;
  }
  return this;
}

