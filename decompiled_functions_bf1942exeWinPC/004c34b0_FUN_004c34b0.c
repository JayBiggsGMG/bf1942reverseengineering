// Function: FUN_004c34b0
// Address: 004c34b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c34b0(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  local_34 = 100000.0;
  local_30 = 100000.0;
  local_2c = 100000.0;
  local_40 = -100000.0;
  local_3c = -100000.0;
  local_38 = -100000.0;
  iVar2 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar4 = *(int **)(iVar2 + 4);
  piVar5 = (int *)*piVar4;
  while (piVar5 != piVar4) {
    piVar4 = (int *)piVar5[4];
    if ((piVar4[1] & 0x40000U) != 0) {
      pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))();
      fVar1 = *pfVar3;
      fStack_24 = pfVar3[1];
      fStack_20 = pfVar3[2];
      if (fVar1 <= local_34) {
        local_34 = fVar1;
      }
      if (fStack_24 <= local_30) {
        local_30 = fStack_24;
      }
      if (fStack_20 <= local_2c) {
        local_2c = fStack_20;
      }
      if (local_40 < fVar1) {
        local_40 = fVar1;
      }
      if (local_3c < fStack_24) {
        local_3c = fStack_24;
      }
      if (local_38 < fStack_20) {
        local_38 = fStack_20;
      }
    }
    FUN_00742f70();
    piVar4 = *(int **)(iVar2 + 4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,"track");
  piVar4 = (int *)(**(code **)(*DAT_0097d764 + 0x10))(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &fStack_20);
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)FUN_00509020();
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x1c))();
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_2c = *pfVar3 + *pfVar6;
    fStack_28 = pfVar6[1] + pfVar3[1];
    fStack_24 = pfVar6[2] + pfVar3[2];
    if (local_2c <= local_38) {
      local_38 = local_2c;
    }
    if (fStack_28 <= local_34) {
      local_34 = fStack_28;
    }
    if (fStack_24 <= local_30) {
      local_30 = fStack_24;
    }
    (**(code **)(*piVar5 + 0x1c))();
    (**(code **)(*piVar4 + 0x34))();
    FUN_00440590(&stack0xffffffb0);
    if (local_40 < fStack_28) {
      local_40 = fStack_28;
    }
    if (local_3c < fStack_24) {
      local_3c = fStack_24;
    }
  }
  fStack_24 = local_40 + _DAT_008de3e0;
  fStack_28 = local_40;
  fStack_44 = local_38;
  local_2c = local_34;
  local_40 = local_30;
  (**(code **)(*DAT_0097d764 + 0xc))(&fStack_44,&stack0xffffffb0,param_1,&local_2c);
  return;
}


