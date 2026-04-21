// Original: getObjects
// Cleaned: getObjects
// Address: 0x0851E820


/* dice::bf::ai::StrategicWorldState::getObjects(int, std::list<dice::bf::ai::Information*,
   std::allocator<dice::bf::ai::Information*> >&) */

void __thiscall
dice::bf::ai::StrategicWorldState::getObjects(StrategicWorldState *this,int param_1,list *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  int iVar6;
  undefined8 uVar7;
  int local_50 [5];
  int local_3c;
  int *local_2c;
  
  std::_List_base<dice::bf::ai::Information*,std::allocator<dice::bf::ai::Information*>>::clear
            ((_List_base<dice::bf::ai::Information*,std::allocator<dice::bf::ai::Information*>> *)
             param_2);
  uVar7 = (**(code **)(*ref2::world::objectManager + 0x28))(ref2::world::objectManager);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  piVar2 = (int *)uVar7;
  local_50[0] = *(int *)(*piVar2 + 8);
  if (local_50[0] != *piVar2) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(local_50[0] + 0x14) + 0x28))
                                (*(int **)(local_50[0] + 0x14),IID_IAIObject,IID_IAIObject,uVar5);
      piVar1 = informationManager;
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 0x58))(piVar3,param_1,piVar3,piVar3);
        if (((uVar4 & 0xffff) == 0) ||
           (iVar6 = *piVar1 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar4 >> 0x10))
        {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + -8);
        }
        if (iVar6 != 0) {
          local_3c = *(int *)param_2;
          local_2c = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
          if (local_2c != (int *)0xfffffff8) {
            local_2c[2] = iVar6;
          }
          *local_2c = local_3c;
          local_2c[1] = *(int *)(local_3c + 4);
          **(int **)(local_3c + 4) = (int)local_2c;
          *(int **)(local_3c + 4) = local_2c;
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_50);
      uVar5 = extraout_EDX;
    } while (local_50[0] != *piVar2);
  }
  return;
}

