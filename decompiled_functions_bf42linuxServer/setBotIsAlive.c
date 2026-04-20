// Original: setBotIsAlive
// Cleaned: setBotIsAlive
// Address: 0x084A33B0


/* dice::bf::ai::BotManager::setBotIsAlive(int) */

void __thiscall dice::bf::ai::BotManager::setBotIsAlive(BotManager *this,int param_1)

{
  int iVar1;
  char cVar2;
  BotMain *this_00;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  this_00 = (BotMain *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if (this_00 != (BotMain *)0x0) {
    uVar3 = (**(code **)(*(int *)this_00 + 0x158))(this_00);
    if ((char)uVar3 != '\0') {
      (**(code **)(*(int *)this_00 + 0x15c))(this_00,0,uVar3,uVar3);
      (**(code **)(*(int *)this_00 + 0x30))(this_00,0);
      (**(code **)(*(int *)this_00 + 0x34))(this_00);
      piVar6 = informationManager;
      uVar4 = (**(code **)(*(int *)this_00 + 0xd0))(this_00);
      if (((uVar4 & 0xffff) == 0) ||
         (iVar1 = *piVar6 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar4 >> 0x10)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = *(int **)(iVar1 + -8);
      }
      if (piVar6 != (int *)0x0) {
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
        local_2c = *puVar5;
        local_28 = puVar5[1];
        local_24 = puVar5[2];
        BotMain::setSpawnCoord(this_00,(Vec3 *)&local_2c);
      }
      cVar2 = (**(code **)(**(int **)(this + 0x48) + 0x2c))(*(int **)(this + 0x48));
      if (cVar2 != '\0') {
        iVar1 = **(int **)(this + 0x48);
        uVar3 = (**(code **)(*(int *)this_00 + 0xd8))(this_00);
        piVar6 = (int *)(**(code **)(iVar1 + 0x30))(*(undefined4 *)(this + 0x48),uVar3);
        iVar1 = *piVar6;
        uVar3 = (**(code **)(*(int *)this_00 + 0xe0))(this_00);
        (**(code **)(iVar1 + 0x14))(piVar6,uVar3);
      }
    }
  }
  return;
}

