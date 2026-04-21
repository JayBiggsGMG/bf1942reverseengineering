// Function: FUN_004f73b0
// Address: 004f73b0


void __thiscall FUN_004f73b0(int param_1,char param_2)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char unaff_retaddr;
  char *pcVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x416);
  if (param_2 == '\0') {
    if ((uVar2 & 0x10) == 0) {
      return;
    }
    uVar2 = uVar2 & 0xffef;
  }
  else {
    if ((uVar2 & 0x10) != 0) {
      return;
    }
    uVar2 = uVar2 | 0x10;
  }
  *(ushort *)(param_1 + 0x416) = uVar2;
  if ((*(int **)(param_1 + 0x294) != (int *)0x0) &&
     (piVar1 = *(int **)(param_1 + 0x60), piVar1 != (int *)0x0)) {
    iVar4 = *(int *)(param_1 + 0x4c);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x294) + 8))(DAT_008dcc60);
    if (unaff_retaddr == '\0') {
      (**(code **)(*piVar1 + 0x94))(*(undefined4 *)(iVar4 + 0xcc));
      (**(code **)(**(int **)(param_1 + 0x294) + 0x28))(1,0);
      if (*(char *)(param_1 + 0x26d) == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4,"Lb_ParachuteHitGround");
        iVar4 = FUN_00612460();
        if ((iVar4 != 0) && (iVar4 = FUN_00613870(&stack0xffffffd4,1), -1 < iVar4)) {
          FUN_007eb7e0();
          iVar5 = FUN_00612460();
          if (iVar5 != 0) {
            FUN_00613480(iVar4);
            FUN_00613c10(1);
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4);
        pcVar6 = "Ub_ParachuteHitGround";
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4,"Lb_ParachuteDeadHitGround");
        iVar4 = FUN_00612460();
        if ((iVar4 != 0) && (iVar4 = FUN_00613870(&stack0xffffffd4,1), -1 < iVar4)) {
          FUN_007eb7e0();
          iVar5 = FUN_00612460();
          if (iVar5 != 0) {
            FUN_00613480(iVar4);
            FUN_00613c10(1);
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4);
        pcVar6 = "Ub_ParachuteDeadHitGround";
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd4,pcVar6);
      iVar4 = FUN_00612460();
    }
    else {
      (**(code **)(*piVar1 + 0x94))(*(undefined4 *)(iVar4 + 0x39c));
      (**(code **)(**(int **)(param_1 + 0x294) + 0x28))(0,1);
      if (piVar3 != (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4,"OpenParachute");
        (**(code **)(*piVar3 + 0x18))(&stack0xffffffd4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd4,"Lb_ParachuteOpen");
      iVar4 = FUN_00612460();
      if ((iVar4 != 0) && (iVar4 = FUN_00613870(&stack0xffffffd4,1), -1 < iVar4)) {
        FUN_007eb7e0();
        iVar5 = FUN_00612460();
        if (iVar5 != 0) {
          FUN_00613480(iVar4);
          FUN_00613c10(1);
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd4,"Ub_ParachuteOpen");
      iVar4 = FUN_00612460();
    }
    if ((iVar4 != 0) && (iVar4 = FUN_00613870(&stack0xffffffd4,1), -1 < iVar4)) {
      FUN_007eb7e0();
      FUN_004f5a20(1,iVar4);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffd4);
  }
  return;
}


