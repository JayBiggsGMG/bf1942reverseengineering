/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::getLightmapName
 * Entry: 0085e648
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::getLightmapName() */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
     getLightmapName(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 in_r3;
  char *pcVar5;
  int in_r4;
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  iVar1 = *(int *)(in_r4 + 0xa8);
  fVar2 = *(float *)(iVar1 + 0x30);
  fVar3 = *(float *)(iVar1 + 0x34);
  fVar4 = *(float *)(iVar1 + 0x38);
  pcVar5 = (char *)(**(code **)(*bf::game + 0x7c))();
  std::operator+(asStack_54,pcVar5);
  std::operator+(asStack_48,asStack_54,(ulonglong)*(uint *)(in_r4 + 0x24) + 0x34);
  local_30 = (longlong)(int)fVar2;
  local_28 = (longlong)(int)fVar3;
  local_20 = (longlong)(int)fVar4;
  formatString((char *)asStack_3c,"_%d-%d-%d.tga",(ulonglong)(uint)(int)fVar2,
               (ulonglong)(uint)(int)fVar3,(ulonglong)(uint)(int)fVar4);
  std::operator+(in_r3,asStack_48,asStack_3c);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_48);
  std::string::~string(asStack_54);
  return;
}


