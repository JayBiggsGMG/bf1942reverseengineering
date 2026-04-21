// Original: botFlyTo
// Cleaned: botFlyTo
// Address: 0x08475AF0


/* dice::bf::ai::AIConsole::botFlyTo(int, float, float, float, dice::ref2::Pos3) */

void dice::bf::ai::AIConsole::botFlyTo
               (AIConsole *param_1,int param_2,float param_3,float param_4,float param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  WPAltitudeMoveTo *this;
  Pos3 *pPVar5;
  int iVar6;
  void *local_15c [4];
  undefined4 *local_14c;
  void *local_13c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  iVar2 = iVar2 + 1;
  if (iVar2 != 0) {
    iVar6 = iVar2;
    piVar3 = (int *)getBotFromId(param_1,param_2);
    if (piVar3 != (int *)0x0) {
      local_15c[0] = (void *)std::
                             __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
                             ::allocate(1);
      pPVar5 = &stack0x00000018;
      *(void **)local_15c[0] = local_15c[0];
      *(void **)((int)local_15c[0] + 4) = local_15c[0];
      local_13c = local_15c[0];
      local_14c = (undefined4 *)
                  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                            ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c,
                             pPVar5);
      piVar1 = informationManager;
      *local_14c = local_13c;
      local_14c[1] = *(undefined4 *)((int)local_13c + 4);
      **(int **)((int)local_13c + 4) = (int)local_14c;
      *(undefined4 **)((int)local_13c + 4) = local_14c;
      uVar4 = (**(code **)(*piVar3 + 0xd0))(piVar3,pPVar5,iVar2,iVar6);
      if (((uVar4 & 0xffff) == 0) ||
         (iVar2 = *piVar1 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar4 >> 0x10)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + -8);
      }
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 4) & 0x10) != 0)) {
        this = operator_new(0x20);
        WPAltitudeMoveTo::WPAltitudeMoveTo(this,param_3,param_4,param_5,1,(list *)local_15c);
        (**(code **)(*piVar3 + 0x44))(piVar3,this);
      }
      std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
                ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c);
      std::__default_alloc_template<true,0>::deallocate(local_15c[0],0x14);
    }
  }
  return;
}

