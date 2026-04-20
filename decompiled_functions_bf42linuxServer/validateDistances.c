// Original: validateDistances
// Cleaned: validateDistances
// Address: 0x08647340


/* dice::bf::ai::AIStrategicArea::validateDistances(int) */

void __thiscall dice::bf::ai::AIStrategicArea::validateDistances(AIStrategicArea *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if (this[param_1 + 0x153] != (AIStrategicArea)0x0) {
    std::_List_base<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::
    clear((_List_base<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
           *)(this + param_1 * 4 + 0x178));
    iVar1 = (**(code **)(*IAISettings::instance + 0x58))(IAISettings::instance);
    iVar2 = 0;
    if (iVar1 == 0) {
      validateDistances(this,param_1,0);
      insertUnitDistances(this,param_1,0);
    }
    else {
      while( true ) {
        iVar1 = (**(code **)(*IAISettings::instance + 0x58))(IAISettings::instance);
        if (iVar1 <= iVar2) break;
        validateDistances(this,param_1,iVar2);
        insertUnitDistances(this,param_1,iVar2);
        iVar2 = iVar2 + 1;
      }
    }
  }
  return;
}

