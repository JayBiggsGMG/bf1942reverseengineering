// Original: createInformation
// Cleaned: createInformation
// Address: 0x085E2080


/* dice::bf::ai::AIObjectShared::createInformation(int) */

void __thiscall dice::bf::ai::AIObjectShared::createInformation(AIObjectShared *this,int param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(*(int *)this + 0x54))(this,(double)lVar1,param_1);
  return;
}

