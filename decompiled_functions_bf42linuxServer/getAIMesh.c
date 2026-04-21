// Original: getAIMesh
// Cleaned: getAIMesh
// Address: 0x084809B0


/* dice::bf::ai::AIMeshLoader::getAIMesh(dice::ref2::geom::IGeometry*) */

undefined4 __thiscall dice::bf::ai::AIMeshLoader::getAIMesh(AIMeshLoader *this,IGeometry *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  string *psVar4;
  uint uVar5;
  size_t sVar6;
  int local_15c [83];
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,ref2::geom::IID_IStandardMeshTemplate);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      psVar4 = (string *)(**(code **)(*piVar2 + 0x20))(piVar2);
      uVar5 = std::string::rfind((char)psVar4,0x5f);
      std::string::string((string *)local_15c,psVar4,0,uVar5);
      sVar6 = strlen("_a1");
      std::string::append((char *)local_15c,0x86a745c);
      uVar3 = (**(code **)(*(int *)this + 0xc))(this,(string *)local_15c,sVar6);
      LOCK();
      piVar2 = (int *)(local_15c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
  }
  return uVar3;
}

