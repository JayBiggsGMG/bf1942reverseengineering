// Function: FUN_004b3a20
// Address: 004b3a20


undefined4 __thiscall FUN_004b3a20(int param_1,int *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  puVar2 = (undefined4 *)FUN_004a6290();
  uVar8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar2[2] = 0;
  *puVar2 = &PTR_LAB_008db7cc;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_2 + 0x18))();
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (pbVar3);
  if (0x1e < (int)uVar4) {
    uVar4 = 0x1f;
  }
  if (0 < (int)uVar4) {
    do {
      uVar9 = uVar8;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_2 + 0x18))();
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](pbVar3,uVar9);
      *(char *)((int)puVar2 + uVar8 + 0xf) = *pcVar5;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)uVar4);
  }
  *(undefined1 *)((int)puVar2 + uVar8 + 0xf) = 0;
  uVar1 = (**(code **)(*param_2 + 0x44))();
  *(undefined1 *)((int)puVar2 + 0x2f) = uVar1;
  *(short *)(puVar2 + 0xc) = (short)param_2[3];
  if (param_2[0x29] != 0) {
    *(undefined2 *)(puVar2 + 0xd) = *(undefined2 *)(*(int *)(param_2[0x29] + 0x68) + 4);
  }
  if (param_2[0x26] != 0) {
    *(undefined2 *)((int)puVar2 + 0x32) = *(undefined2 *)(*(int *)(param_2[0x26] + 0x68) + 4);
  }
  *(char *)(puVar2 + 3) = (char)param_2[0x2b];
  iVar6 = param_2[0x31];
  *(undefined1 *)((int)puVar2 + 0xe) = param_3;
  *(char *)((int)puVar2 + 0xd) = (char)iVar6;
  *(undefined2 *)((int)puVar2 + 0x36) = 0;
  uVar1 = (**(code **)(*param_2 + 0x58))();
  *(undefined1 *)(puVar2 + 0xe) = uVar1;
  if ((param_2[0x26] != 0) &&
     (iVar6 = (**(code **)(**(int **)(param_2[0x26] + 0x4c) + 0xc))(), iVar6 == DAT_008dcd10)) {
    iVar6 = *DAT_0097d764;
    uVar7 = (**(code **)(*(int *)param_2[0x26] + 0x100))();
    iVar6 = (**(code **)(iVar6 + 0x20))(uVar7);
    if (iVar6 == 0) {
      iVar6 = *DAT_0097d764;
      uVar7 = (**(code **)(*(int *)param_2[0x26] + 0x100))();
      iVar6 = (**(code **)(iVar6 + 0x24))(uVar7);
      if (iVar6 == 0) goto LAB_004b3b64;
    }
    *(undefined2 *)((int)puVar2 + 0x36) = *(undefined2 *)(*(int *)(iVar6 + 0x68) + 4);
  }
LAB_004b3b64:
  puVar2[1] = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (puVar2[2] != 0) {
    puVar2[2] = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x18) + 8) = puVar2;
    *(undefined4 **)(param_1 + 0x18) = puVar2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return 1;
  }
  *(undefined4 **)(param_1 + 0x14) = puVar2;
  *(undefined4 **)(param_1 + 0x18) = puVar2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 1;
}


