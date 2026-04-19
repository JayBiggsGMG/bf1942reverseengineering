// Function: FUN_00629980
// Address: 00629980


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00629980(int param_1,char *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [20];
  int *piStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x38),param_3);
  iVar7 = *DAT_009a2380;
  uVar10 = 0;
  uVar9 = 2;
  uVar2 = std::operator+(local_1c,param_2);
  piVar3 = (int *)(**(code **)(iVar7 + 0xc))(uVar2,uVar9,uVar10);
  piStack_8 = piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd4);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar3 = (int *)(param_1 + 0x18);
  FUN_0061ac00();
  piVar1 = (int *)(param_1 + 0x1c);
  FUN_0061ac00();
  FUN_00629900(*piVar1 * *piVar3);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x18;
  }
  FUN_0061acd0(iVar7 * 0x18);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*piVar1 * *piVar3 != 0) {
    pfVar8 = *(float **)(param_1 + 0xc);
    do {
      if (((*pfVar8 != _DAT_008c41ac) || (pfVar8[1] != _DAT_008c41ac)) ||
         (pfVar8[2] != _DAT_008c41ac)) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
      uVar5 = uVar5 + 1;
      pfVar8 = pfVar8 + 6;
    } while (uVar5 < (uint)(*piVar1 * *piVar3));
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x18;
  }
  puVar4 = (undefined4 *)FUN_0045baf0(iVar7);
  *(undefined4 **)(param_1 + 0x24) = puVar4;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x18;
  }
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  (**(code **)(*piStack_8 + 4))();
  return 1;
}


