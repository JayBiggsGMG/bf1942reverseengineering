// Original: startClimbing
// Cleaned: startClimbing
// Address: 0x08288B90


/* dice::ref2::world::BFSoldier::startClimbing() */

void __regparm1 dice::ref2::world::BFSoldier::startClimbing(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  BFSoldier *in_stack_00000004;
  undefined4 local_8c [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c [7];
  
  piVar1 = *(int **)(in_stack_00000004 + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,4);
  }
  *(undefined4 *)(in_stack_00000004 + 0x3c4) = 0;
  std::string::string((string *)local_2c,"Ub_ClimbLadder1",(allocator *)&local_3c);
  setAnimationState(in_stack_00000004,1,(string *)local_2c,true);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if ((*(int *)(in_stack_00000004 + 0x3c8) != 0) && (*(int *)(in_stack_00000004 + 0x3c4) == 0)) {
    *(undefined4 *)(in_stack_00000004 + 0x3cc) = 0xc5933800;
    puVar2 = (undefined4 *)(**(code **)(*(int *)in_stack_00000004 + 0x40))();
    puVar4 = local_8c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    local_3c = local_5c;
    local_38 = local_58;
    local_34 = local_54;
    getLadderClosestPosition
              ((world *)&local_4c,(Vec3 *)&local_3c,(float *)(in_stack_00000004 + 0x3cc),
               *(IObject **)(in_stack_00000004 + 0x3c8));
    local_5c = local_4c;
    local_58 = local_48;
    local_54 = local_44;
    iVar3 = (**(code **)(**(int **)(in_stack_00000004 + 0x3c8) + 0x40))
                      (*(int **)(in_stack_00000004 + 0x3c8));
    local_6c = *(undefined4 *)(iVar3 + 0x20);
    local_68 = *(undefined4 *)(iVar3 + 0x24);
    local_64 = *(undefined4 *)(iVar3 + 0x28);
    iVar3 = (**(code **)(**(int **)(in_stack_00000004 + 0x3c8) + 0x40))
                      (*(int **)(in_stack_00000004 + 0x3c8));
    local_7c = *(undefined4 *)(iVar3 + 0x10);
    local_78 = *(undefined4 *)(iVar3 + 0x14);
    local_74 = *(undefined4 *)(iVar3 + 0x18);
    puVar2 = (undefined4 *)
             (**(code **)(**(int **)(in_stack_00000004 + 0x3c8) + 0x40))
                       (*(int **)(in_stack_00000004 + 0x3c8));
    local_8c[0] = *puVar2;
    local_8c[1] = puVar2[1];
    local_8c[2] = puVar2[2];
    (**(code **)(*(int *)in_stack_00000004 + 0x44))();
  }
  return;
}

