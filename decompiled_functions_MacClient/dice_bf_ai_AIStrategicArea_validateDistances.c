/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::validateDistances
 * Entry: 0061cc3c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::validateDistances(int) */

void __thiscall dice::bf::ai::AIStrategicArea::validateDistances(AIStrategicArea *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  AIStrategicArea *local_18 [6];
  
  if (this[param_1 + 0x163] != (AIStrategicArea)0x0) {
    iVar1 = param_1 + -1;
    local_18[0] = this + iVar1 * 0xc + 400;
    local_1c = *(undefined4 *)(this + iVar1 * 0xc + 0x194);
    std::
    __list_deleter<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::
    erase(auStack_20,this + iVar1 * 0xc + 0x18c,&local_1c,local_18);
    iVar1 = (**(code **)(*IAISettings::instance + 0x58))();
    if (iVar1 == 0) {
      validateDistances(this,param_1,0);
      insertUnitDistances(this,param_1,0);
    }
    else {
      for (iVar1 = 0; iVar2 = (**(code **)(*IAISettings::instance + 0x58))(), iVar1 < iVar2;
          iVar1 = iVar1 + 1) {
        validateDistances(this,param_1,iVar1);
        insertUnitDistances(this,param_1,iVar1);
      }
    }
  }
  return;
}


