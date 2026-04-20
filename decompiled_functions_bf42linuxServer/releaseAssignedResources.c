// Original: releaseAssignedResources
// Cleaned: releaseAssignedResources
// Address: 0x0864B2F0


/* dice::bf::ai::AIStrategicObject::releaseAssignedResources(int) */

void __thiscall
dice::bf::ai::AIStrategicObject::releaseAssignedResources(AIStrategicObject *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_1);
  (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(this + 0xec),param_1);
  return;
}

