// Function: FUN_00459400
// Address: 00459400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00459400(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c [10];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  if ((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 5) != '\0')) {
    FUN_00401fa0();
    local_54 = 0.0;
    local_50 = 0.0;
    local_4c[0] = 0.0;
    local_4c[4] = 0.0;
    local_4c[5] = 0.0;
    local_4c[6] = 0.0;
    local_4c[1] = 0.0;
    local_4c[2] = 0.0;
    local_4c[3] = 0.0;
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
    if (DAT_009bfdcc != (int *)0x0) {
      iVar7 = (**(code **)(*DAT_009bfdcc + 0x2c))();
      local_54 = *(float *)(iVar7 + 4);
      local_50 = *(float *)(iVar7 + 8);
      (**(code **)(*DAT_009bfdcc + 0x28))(local_4c + 3,local_4c);
      local_60 = DAT_009a1538;
      local_5c = DAT_009a153c;
      local_58 = DAT_009a1540;
    }
    *(float *)(param_1 + 0x34) = local_60;
    *(float *)(param_1 + 0x38) = local_5c;
    *(float *)(param_1 + 0x3c) = local_58;
    iVar6 = DAT_009bfdc8;
    iVar5 = DAT_009bfdc4;
    iVar7 = DAT_009bfdc8 + DAT_009bfdc4;
    FUN_007fb290();
    uVar8 = FUN_007fb280();
    uVar8 = FUN_00580eb0(abStack_24,"VM Voices: Max = %d, Free = %d",uVar8);
    FUN_004611d0(100,0x163,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    piVar4 = DAT_009bfdc0;
    (**(code **)(*DAT_009bfdc0 + 0x20))();
    uVar8 = (**(code **)(*piVar4 + 0x1c))();
    uVar8 = FUN_00580eb0(abStack_24,"HW Voices: Max = %d, Free = %d",uVar8);
    FUN_004611d0(100,0x172,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uVar8 = (**(code **)(*DAT_009bfdc0 + 0xc))();
    uVar8 = FUN_00580eb0(abStack_24,"Primary buffer frequency = %d",uVar8);
    FUN_004611d0(100,0x181,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    fVar2 = (float)iVar5;
    if (iVar5 < 0) {
      fVar2 = fVar2 + _DAT_008c40a0;
    }
    fVar3 = (float)iVar7;
    if (iVar7 < 0) {
      fVar3 = fVar3 + _DAT_008c40a0;
    }
    uVar8 = FUN_00580eb0(abStack_24,
                         "Sample memory: Total = %d bytes ( %.1f Mb), 2d = %d ( %.1f Mb), 3d = %d ( %.1f Mb)"
                         ,iVar7,(double)(fVar3 * _DAT_008d3f14),iVar5,
                         (double)(fVar2 * _DAT_008d3f14),iVar6,(double)(fVar1 * _DAT_008d3f14));
    FUN_004611d0(100,400,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uVar8 = FUN_007fd1c0();
    uVar8 = FUN_00580eb0(abStack_24,"Active patches = %d",uVar8);
    FUN_004611d0(100,0x19f,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uVar8 = FUN_00580eb0(abStack_24,"Pos = X: %.2f, Y: %.2f, Z: %.2f",(double)local_54,
                         (double)local_50,(double)local_4c[0]);
    FUN_004611d0(100,0x1ae,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uVar8 = FUN_00580eb0(abStack_24,"Velocity = X: %.2f, Y: %.2f, Z: %.2f",(double)local_60,
                         (double)local_5c,(double)local_58);
    FUN_004611d0(100,0x1bd,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uVar8 = FUN_00580eb0(abStack_24,"Speed = %.1f",
                         (double)SQRT(local_60 * local_60 +
                                      local_5c * local_5c + local_58 * local_58));
    FUN_004611d0(100,0x1cc,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  return;
}


