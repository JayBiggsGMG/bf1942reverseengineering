// Function: FUN_004626f0
// Address: 004626f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004626f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float local_3c;
  float local_38;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar4 = *(int *)(DAT_00971eac + 0x198);
  *(int *)(DAT_00971eac + 0x198) = iVar4 + 1;
  *(undefined4 *)(*(int *)(DAT_00971eac + 0x18c) + iVar4 * 4) =
       *(undefined4 *)(DAT_00971eac + 0x180);
  if (*(int *)(DAT_00971eac + 0x198) == *(int *)(DAT_00971eac + 0x19c)) {
    *(undefined4 *)(DAT_00971eac + 0x198) = 0;
  }
  iVar4 = *(int *)(DAT_00971eac + 0x19c);
  local_38 = 999.0;
  local_3c = 0.0;
  fVar1 = _DAT_008c41ac;
  if (0 < iVar4) {
    pfVar7 = *(float **)(DAT_00971eac + 0x18c);
    iVar8 = iVar4;
    do {
      fVar1 = fVar1 + *pfVar7;
      if (*pfVar7 < local_38) {
        local_38 = *pfVar7;
      }
      if (local_3c < *pfVar7) {
        local_3c = *pfVar7;
      }
      pfVar7 = pfVar7 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  fVar2 = _DAT_008c53c8 / local_38;
  fVar3 = (fVar2 * local_3c - _DAT_008c53c8) * _DAT_008c3e80;
  FUN_00580eb0(&local_24,"FPS: %.1f",(double)(_DAT_008c53c8 / *(float *)(DAT_00971eac + 0x180)));
  FUN_004611d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_24);
  FUN_00580eb0(&local_24,&DAT_008d5bf0,(double)(_DAT_008c53c8 / (fVar1 / (float)iVar4)));
  FUN_004611d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_24);
  FUN_00580eb0(&local_24,"(%.1f, %.1f, %.1f%%)",(double)(_DAT_008c53c8 / local_3c),(double)fVar2,
               (double)fVar3);
  FUN_004611d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_24);
  FUN_00580eb0(&local_24,"MSF: %.1f",(double)(*(float *)(DAT_00971eac + 0x180) * _DAT_008c4fb4));
  FUN_004611d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_24);
  FUN_00580eb0(&local_24,&DAT_008d5bf0,(double)((fVar1 / (float)iVar4) * _DAT_008c4fb4));
  FUN_004611d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_24);
  FUN_00580eb0(&local_24,"(%.1f, %.1f, %.1f%%)",(double)(local_3c * _DAT_008c4fb4),
               (double)(local_38 * _DAT_008c4fb4),(double)fVar3);
  FUN_004611d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_24);
  if ((*(char *)(DAT_00971eac + 0x3ee) == '\0') && (*(char *)(param_1 + 0xd8) != '\0')) {
    if (*(int *)(param_1 + 0xd4) == 0) {
      iVar4 = FUN_0045baf0();
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00609020();
      }
      *(undefined4 *)(param_1 + 0xd4) = uVar5;
      local_24 = 0;
      local_20 = 100;
      puVar6 = (undefined4 *)(**(code **)(*DAT_009a99d4 + 0x30))();
      uStack_1c = *puVar6;
      iVar4 = (**(code **)(*DAT_009a99d4 + 0x30))();
      iStack_18 = *(int *)(iVar4 + 4) + -100;
      (**(code **)(**(int **)(param_1 + 0xd4) + 4))();
      (**(code **)(**(int **)(param_1 + 0xd4) + 0xc))(0xffff0000,0xffff0000,0xffff0000);
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x18))(0,0x44160000);
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x1c))(1);
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x14))
                (0,*(float *)(DAT_00971eac + 0x17c) + *(float *)(DAT_00971eac + 0x17c));
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x2c))(1);
      (**(code **)**(undefined4 **)(param_1 + 0xd4))(0x3f800000);
    }
    if (*(undefined4 **)(param_1 + 0xd4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xd4))();
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x28))();
    }
  }
  return;
}


