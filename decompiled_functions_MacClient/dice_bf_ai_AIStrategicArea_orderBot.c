/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::orderBot
 * Entry: 0061cf68
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::orderBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderBot(AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  int iVar1;
  int *piVar3;
  ulonglong uVar2;
  
  piVar3 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  uVar2 = (**(code **)(*piVar3 + 0xd0))();
  if ((uVar2 & 0xffff) != 0) {
    piVar3 = (int *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar2 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(piVar3 + 1)) {
      iVar1 = *piVar3;
      goto LAB_0061d000;
    }
  }
  iVar1 = 0;
LAB_0061d000:
  if ((*(uint *)(iVar1 + 0x10) & 4) == 0) {
    orderFixedBot(this,param_1,param_2,param_3);
  }
  else if ((*(uint *)(iVar1 + 4) & 0x10) == 0) {
    orderNormalBot(this,param_1,param_2,param_3);
  }
  else {
    orderAirBot(this,param_1,param_2,param_3);
  }
  return;
}


