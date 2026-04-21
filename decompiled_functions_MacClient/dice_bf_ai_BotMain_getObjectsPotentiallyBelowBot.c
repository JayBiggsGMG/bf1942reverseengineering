/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getObjectsPotentiallyBelowBot
 * Entry: 007051dc
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getObjectsPotentiallyBelowBot() */

longlong __thiscall dice::bf::ai::BotMain::getObjectsPotentiallyBelowBot(BotMain *this)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  double dVar10;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  BotMain *local_74;
  undefined1 auStack_70 [4];
  BotMain *local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  
  lVar4 = (longlong)(int)this;
  (**(code **)(*IAITimer::instance + 8))();
  uVar1 = *(uint *)(this + 0xa0);
  if ((uVar1 & 0xffff) != 0) {
    puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8);
    if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar2 + 1)) {
      uVar8 = (ulonglong)*puVar2;
      goto LAB_00705268;
    }
  }
  uVar8 = 0;
LAB_00705268:
  piVar3 = (int *)uVar8;
  if (uVar8 == 0xffffffffffffffdc) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)piVar3[9];
  }
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  uVar9 = (**(code **)(*piVar5 + 0x28))();
  piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,*(undefined4 *)(this + 0x30),1);
  iVar6 = (**(code **)(*piVar3 + 0x1c))(uVar8);
  dVar10 = (double)*(float *)(iVar6 + 8);
  puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(uVar8);
  local_68 = *puVar7;
  local_64 = (float)dVar10;
  (**(code **)(*piVar5 + 0x14))(uVar9,piVar5,&local_68);
  piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,*(undefined4 *)(this + 0x30),0);
  iVar6 = (**(code **)(*piVar3 + 0x1c))(uVar8);
  dVar10 = (double)*(float *)(iVar6 + 8);
  puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(uVar8);
  local_60 = *puVar7;
  local_5c = (float)dVar10;
  (**(code **)(*piVar5 + 0x14))(uVar9,piVar5,&local_60);
  piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,1);
  iVar6 = (**(code **)(*piVar3 + 0x1c))(uVar8);
  dVar10 = (double)*(float *)(iVar6 + 8);
  puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(uVar8);
  local_58 = *puVar7;
  local_54 = (float)dVar10;
  (**(code **)(*piVar5 + 0x14))(uVar9,piVar5,&local_58);
  piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
  iVar6 = (**(code **)(*piVar3 + 0x1c))(uVar8);
  dVar10 = (double)*(float *)(iVar6 + 8);
  puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(uVar8);
  local_50 = *puVar7;
  local_4c = (float)dVar10;
  (**(code **)(*piVar5 + 0x14))(uVar9,piVar5,&local_50);
  local_74 = this + 0x214;
  local_78 = *(undefined4 *)(this + 0x218);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_7c,lVar4 + 0x210,&local_78,&local_74);
  uVar8 = (ulonglong)local_48;
  if (uVar8 != (uVar8 + ((ulonglong)local_44 & 0x3fffffff) * 4 & 0xffffffff)) {
    for (; (uVar8 & 0xffffffff) !=
           ((ulonglong)local_48 + ((ulonglong)local_44 & 0x3fffffff) * 4 & 0xffffffff);
        uVar8 = uVar8 + 4) {
      local_6c = this + 0x214;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_70,lVar4 + 0x210,&local_6c,uVar8);
    }
  }
  dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x20c) = (float)dVar10;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_48);
  return lVar4 + 0x210;
}


