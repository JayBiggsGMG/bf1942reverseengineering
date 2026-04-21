// Original: execute
// Cleaned: execute
// Address: 0x085617E0


/* dice::bf::ai::BAPWrapperWeapon::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __regparm2
dice::bf::ai::BAPWrapperWeapon::execute(Bot *param_1,bool *param_2,bool *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  longdouble lVar4;
  undefined1 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (*(int *)(param_3 + 0x14) == 0) {
    iVar2 = *(int *)(param_3 + 0x18);
    puVar3 = (undefined4 *)
             (**(code **)(**(int **)(*(int *)(param_3 + 0x20) + 8) + 0x34))
                       (*(int **)(*(int *)(param_3 + 0x20) + 8));
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)*puVar3;
  }
  else if (*(int *)(param_3 + 0x14) == 1) {
    iVar2 = *(int *)(param_3 + 0x1c);
    lVar4 = (longdouble)
            (**(code **)(**(int **)(*(int *)(param_3 + 0x20) + 8) + 0x70))
                      (*(int **)(*(int *)(param_3 + 0x20) + 8));
    *(float *)(iVar2 + 8) = (float)lVar4;
  }
  else {
    std::string::string((string *)local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar5,paVar6,param_2);
    std::operator<<(local_fc,"Unknown valueId");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  *in_stack_0000000c = 1;
  *(bool *)in_stack_00000010 = param_3[0x24] == false;
  return 1;
}

