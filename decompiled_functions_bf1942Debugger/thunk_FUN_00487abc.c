/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00487abc
 * Entry: 00401edd
 * Naming: address-based
 */


void thunk_FUN_00487abc(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  thunk_FUN_004852e3(param_1,2,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
                     in_stack_00000030);
  piVar2 = (int *)thunk_FUN_00470158();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c0))(param_1);
    (**(code **)(*piVar2 + 0x1b8))(*(undefined4 *)(in_ECX + 0x484));
    (**(code **)(*piVar2 + 0x294))(*(undefined4 *)(in_ECX + 0x4c8));
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xa0);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x11c) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xa4);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x120) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xa8);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x124) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xbc);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x140) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xb4);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x130) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xac);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x128) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xb8);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x134) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xb0);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 300) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xc4);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x148) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0xc0);
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar3 = thunk_FUN_004204e0();
    *(undefined4 *)(iVar3 + 0x144) = uVar4;
    iVar3 = *(int *)(in_ECX + 0x128);
    piVar2 = *(int **)(iVar3 + 0xcc);
    piVar1 = (int *)*piVar2;
    while (piVar1 != piVar2) {
      piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(piVar1 + 3);
      if (piVar2 != (int *)0x0) {
        uVar5 = (uint)*(ushort *)(piVar1 + 10);
        uVar4 = (**(code **)(*piVar2 + 0x1c))(uVar5);
        (**(code **)(*DAT_00c285dc + 0x20))(uVar4);
        thunk_FUN_004204e0();
        thunk_FUN_00423d8d(uVar4,uVar5);
      }
      thunk_FUN_00476f4d();
      piVar2 = *(int **)(iVar3 + 0xcc);
    }
    piVar2 = *(int **)(iVar3 + 0xd8);
    piVar1 = (int *)*piVar2;
    while (piVar1 != piVar2) {
      piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(piVar1 + 3);
      if (piVar2 != (int *)0x0) {
        uVar5 = (uint)*(ushort *)(piVar1 + 10);
        uVar4 = (**(code **)(*piVar2 + 0x1c))(uVar5);
        (**(code **)(*DAT_00c285dc + 0x20))(uVar4);
        thunk_FUN_004204e0();
        thunk_FUN_00423df9(uVar4,uVar5);
      }
      thunk_FUN_00476f4d();
      piVar2 = *(int **)(iVar3 + 0xd8);
    }
    piVar2 = *(int **)(iVar3 + 0xe4);
    piVar1 = (int *)*piVar2;
    while (piVar1 != piVar2) {
      piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(piVar1 + 3);
      if (piVar2 != (int *)0x0) {
        uVar5 = (uint)*(ushort *)(piVar1 + 10);
        uVar4 = (**(code **)(*piVar2 + 0x1c))(uVar5);
        (**(code **)(*DAT_00c285dc + 0x20))(uVar4);
        thunk_FUN_004204e0();
        thunk_FUN_00423e65(uVar4,uVar5);
      }
      thunk_FUN_00476f4d();
      piVar2 = *(int **)(iVar3 + 0xe4);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


