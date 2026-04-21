// Original: orderBot
// Cleaned: orderBot
// Address: 0x086477D0


/* dice::bf::ai::AIStrategicArea::orderBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderBot(AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  piVar1 = informationManager;
  uVar3 = (**(code **)(*piVar2 + 0xd0))(piVar2);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar1 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  if ((*(uint *)(iVar4 + 0x10) >> 2 & 1) == 0) {
    orderFixedBot(this,param_1,param_2,param_3);
  }
  else if ((*(byte *)(iVar4 + 4) & 0x10) == 0) {
    orderNormalBot(this,param_1,param_2,param_3);
  }
  else {
    orderAirBot(this,param_1,param_2,param_3);
  }
  return;
}

