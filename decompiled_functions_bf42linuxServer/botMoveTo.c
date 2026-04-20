// Original: botMoveTo
// Cleaned: botMoveTo
// Address: 0x08475960


/* dice::bf::ai::AIConsole::botMoveTo(float, dice::ref2::Pos3, int) */

void dice::bf::ai::AIConsole::botMoveTo
               (AIConsole *param_1,float param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  WPMoveTo *this;
  void *local_15c [4];
  undefined4 *local_14c;
  void *local_13c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar2 != -1) {
    piVar3 = (int *)getBotFromId(param_1,param_6);
    if (piVar3 != (int *)0x0) {
      local_15c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0x14);
      *(void **)local_15c[0] = local_15c[0];
      *(void **)((int)local_15c[0] + 4) = local_15c[0];
      local_13c = local_15c[0];
      local_14c = (undefined4 *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
      if (local_14c != (undefined4 *)0xfffffff8) {
        local_14c[2] = param_3;
        local_14c[3] = param_4;
        local_14c[4] = param_5;
      }
      *local_14c = local_13c;
      piVar1 = informationManager;
      local_14c[1] = *(undefined4 *)((int)local_13c + 4);
      **(int **)((int)local_13c + 4) = (int)local_14c;
      *(undefined4 **)((int)local_13c + 4) = local_14c;
      uVar4 = (**(code **)(*piVar3 + 0xd0))(piVar3);
      if (((uVar4 & 0xffff) == 0) ||
         (iVar2 = *piVar1 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar4 >> 0x10)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + -8);
      }
      if ((iVar2 == 0) || ((*(byte *)(iVar2 + 4) & 0x10) == 0)) {
        this = operator_new(0x18);
        WPMoveTo::WPMoveTo(this,param_2,1,(list *)local_15c,-1);
      }
      else {
        this = operator_new(0x20);
        WPAltitudeMoveTo::WPAltitudeMoveTo
                  ((WPAltitudeMoveTo *)this,param_2,param_2,param_2,1,(list *)local_15c);
      }
      (**(code **)(*piVar3 + 0x44))(piVar3,this);
      std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
                ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c);
      std::__default_alloc_template<true,0>::deallocate(local_15c[0],0x14);
    }
  }
  return;
}

