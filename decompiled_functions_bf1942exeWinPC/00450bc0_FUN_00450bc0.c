// Function: FUN_00450bc0
// Address: 00450bc0


void __thiscall FUN_00450bc0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  int *in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  uVar6 = param_2;
  FUN_0044e7b0(param_2,2,in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x1c0))(uVar6);
    (**(code **)(*piVar4 + 0x1b8))(*(undefined4 *)(param_1 + 0x484));
    (**(code **)(*piVar4 + 0x294))(*(undefined4 *)(param_1 + 0x4c8));
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xa0);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x11c) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xa4);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x120) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xa8);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x124) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xbc);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x140) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xb4);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x130) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xac);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x128) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xb8);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x134) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xb0);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 300) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xc4);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x148) = uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xc0);
    (**(code **)(*DAT_0097d76c + 0x20))();
    iVar5 = FUN_00406a20();
    *(undefined4 *)(iVar5 + 0x144) = uVar6;
    iVar5 = *(int *)(param_1 + 0x128);
    in_stack_0000002c = (int *)**(int **)(iVar5 + 0xcc);
    if (in_stack_0000002c != *(int **)(iVar5 + 0xcc)) {
      do {
        iVar2 = (int)in_stack_0000002c;
        piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))((int)in_stack_0000002c + 0xc);
        if (piVar4 != (int *)0x0) {
          uVar8 = (uint)*(ushort *)(iVar2 + 0x28);
          uVar6 = (**(code **)(*piVar4 + 0x1c))(uVar8);
          (**(code **)(*DAT_0097d76c + 0x20))(uVar6);
          FUN_00406a20();
          FUN_004090d0(uVar6,uVar8);
        }
        FUN_006022e0();
      } while (in_stack_0000002c != (int *)*(int *)(iVar5 + 0xcc));
    }
    piVar4 = (int *)**(int **)(iVar5 + 0xd8);
    if (piVar4 != *(int **)(iVar5 + 0xd8)) {
      do {
        piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(piVar4 + 3);
        if (piVar7 != (int *)0x0) {
          uVar8 = (uint)*(ushort *)(piVar4 + 10);
          uVar6 = (**(code **)(*piVar7 + 0x1c))(uVar8);
          (**(code **)(*DAT_0097d76c + 0x20))(uVar6);
          FUN_00406a20();
          FUN_00409140(uVar6,uVar8);
        }
        if (*(char *)((int)piVar4 + 0x2d) == '\0') {
          piVar7 = (int *)piVar4[2];
          if (*(char *)((int)piVar7 + 0x2d) == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x2d);
            piVar4 = piVar7;
            piVar7 = (int *)*piVar7;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar7 + 0x2d);
              piVar4 = piVar7;
              piVar7 = (int *)*piVar7;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x2d);
            piVar3 = (int *)piVar4[1];
            piVar7 = piVar4;
            while ((piVar4 = piVar3, cVar1 == '\0' && (piVar7 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x2d);
              piVar3 = (int *)piVar4[1];
              piVar7 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(iVar5 + 0xd8));
    }
    piVar4 = (int *)**(int **)(iVar5 + 0xe4);
    if (piVar4 != *(int **)(iVar5 + 0xe4)) {
      do {
        piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(piVar4 + 3);
        if (piVar7 != (int *)0x0) {
          uVar8 = (uint)*(ushort *)(piVar4 + 10);
          uVar6 = (**(code **)(*piVar7 + 0x1c))(uVar8);
          (**(code **)(*DAT_0097d76c + 0x20))(uVar6);
          FUN_00406a20();
          FUN_004091b0(uVar6,uVar8);
        }
        if (*(char *)((int)piVar4 + 0x2d) == '\0') {
          piVar7 = (int *)piVar4[2];
          if (*(char *)((int)piVar7 + 0x2d) == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x2d);
            piVar4 = piVar7;
            piVar7 = (int *)*piVar7;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar7 + 0x2d);
              piVar4 = piVar7;
              piVar7 = (int *)*piVar7;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x2d);
            piVar3 = (int *)piVar4[1];
            piVar7 = piVar4;
            while ((piVar4 = piVar3, cVar1 == '\0' && (piVar7 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x2d);
              piVar3 = (int *)piVar4[1];
              piVar7 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(iVar5 + 0xe4));
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return;
}


