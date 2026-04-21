// Original: releaseAssignedUnit
// Cleaned: releaseAssignedUnit
// Address: 0x0864B330


/* dice::bf::ai::AIStrategicObject::releaseAssignedUnit(int, int) */

bool __thiscall
dice::bf::ai::AIStrategicObject::releaseAssignedUnit
          (AIStrategicObject *this,int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_EDX;
  bool bVar3;
  int local_30;
  int local_2c [7];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_2c);
  local_30 = local_2c[0];
  if (local_2c[0] == *(int *)(this + param_2 * 0xc + 0x38)) {
    bVar3 = false;
  }
  else {
    piVar2 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                              (IAIMain::instance,param_2,extraout_EDX,extraout_EDX);
    cVar1 = (**(code **)(*piVar2 + 0x48))(piVar2,*(undefined4 *)(this + 0xec),&local_30,param_2);
    bVar3 = cVar1 != '\0';
  }
  return bVar3;
}

