// Original: getObjectsPotentiallyBelowBot
// Cleaned: getObjectsPotentiallyBelowBot
// Address: 0x08535470


/* dice::bf::ai::BotMain::getObjectsPotentiallyBelowBot() */

_List_base<unsigned_int,std::allocator<unsigned_int>> * __thiscall
dice::bf::ai::BotMain::getObjectsPotentiallyBelowBot(BotMain *this)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  _List_base<unsigned_int,std::allocator<unsigned_int>> *this_00;
  int *piVar9;
  longdouble lVar10;
  uint *puVar11;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  uint *local_15c;
  uint *local_158;
  int local_154;
  undefined **local_14c [4];
  int *local_13c;
  int local_12c;
  
  (**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  uVar6 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar6 == 0) ||
     (iVar4 = *informationManager + uVar6 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(iVar4 + -8);
  }
  piVar7 = (int *)0x0;
  if (piVar9 != (int *)0xffffffdc) {
    piVar7 = (int *)piVar9[9];
  }
  local_15c = (uint *)0x0;
  local_158 = (uint *)0x0;
  local_154 = 0;
  lVar10 = (longdouble)(**(code **)(*piVar7 + 0x28))(piVar7);
  fVar1 = (float)lVar10;
  local_14c[0] = &PTR_includeInformation_0870aba8;
  piVar7 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,*(undefined4 *)(this + 0x30),1);
  puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
  uVar2 = *puVar3;
  iVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
  local_160 = *(undefined4 *)(iVar4 + 8);
  local_164 = uVar2;
  (**(code **)(*piVar7 + 0x14))(piVar7,&local_164,fVar1,&local_15c,local_14c);
  piVar7 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,*(undefined4 *)(this + 0x30),0);
  puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
  uVar2 = *puVar3;
  iVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
  local_168 = *(undefined4 *)(iVar4 + 8);
  local_16c = uVar2;
  (**(code **)(*piVar7 + 0x14))(piVar7,&local_16c,fVar1,&local_15c,local_14c);
  piVar7 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,1);
  puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
  uVar2 = *puVar3;
  iVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
  local_170 = *(undefined4 *)(iVar4 + 8);
  local_174 = uVar2;
  (**(code **)(*piVar7 + 0x14))(piVar7,&local_174,fVar1,&local_15c,local_14c);
  iVar4 = 0;
  puVar11 = (uint *)0x0;
  piVar7 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
  puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
  uVar2 = *puVar3;
  iVar5 = (**(code **)(*piVar9 + 0x1c))(piVar9);
  local_178 = *(undefined4 *)(iVar5 + 8);
  local_17c = uVar2;
  (**(code **)(*piVar7 + 0x14))(piVar7,&local_17c,fVar1,&local_15c,local_14c);
  this_00 = (_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1c8);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear(this_00);
  puVar8 = local_15c;
  if (local_15c != local_158) {
    do {
      iVar4 = *(int *)(this + 0x1c8);
      puVar11 = puVar8;
      local_12c = iVar4;
      local_13c = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                   ((list<unsigned_int,std::allocator<unsigned_int>> *)this_00,
                                    puVar8);
      *local_13c = local_12c;
      local_13c[1] = *(int *)(local_12c + 4);
      **(int **)(local_12c + 4) = (int)local_13c;
      *(int **)(local_12c + 4) = local_13c;
      puVar8 = puVar8 + 1;
    } while (puVar8 != local_158);
  }
  lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance,puVar11,iVar4);
  *(float *)(this + 0x1c4) = (float)lVar10;
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (local_15c,local_154 - (int)local_15c >> 2);
  return this_00;
}

