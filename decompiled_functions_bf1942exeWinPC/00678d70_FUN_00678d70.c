// Function: FUN_00678d70
// Address: 00678d70


undefined4 __thiscall
FUN_00678d70(int *param_1,undefined4 param_2,int param_3,uint param_4,int *param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  undefined4 unaff_ESI;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 *unaff_retaddr;
  int *piVar11;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  int iStack_4;
  
  if ((char)param_1[0x1b] == '\0') {
    return 0;
  }
  iVar3 = param_1[0x2b];
  if (iVar3 != 0) {
    iVar2 = param_4 * 0x28;
    iVar8 = *(int *)(iVar2 + 8 + iVar3);
    if (iVar8 != 0) {
      *param_5 = iVar8;
      param_5[1] = *(int *)(iVar2 + iVar3 + 0xc);
      piVar11 = (int *)(iVar2 + 0x20 + param_1[0x2b]);
      *piVar11 = *piVar11 + 1;
      return 1;
    }
    if (*(int *)(iVar2 + iVar3) != 0) {
      *param_5 = *(int *)(iVar2 + iVar3);
      param_5[1] = *(int *)(iVar2 + 4 + iVar3);
      *(int *)(iVar2 + 0x20 + param_1[0x2b]) = *(int *)(iVar2 + 0x20 + param_1[0x2b]) + 1;
      return 1;
    }
  }
  param_1[0xe] = param_3;
  iVar3 = FUN_006710d0(param_1[0xd]);
  param_1[0xf] = iVar3;
  piVar11 = &local_4c;
  local_4c = 0;
  local_48 = 0;
  cVar1 = (**(code **)(*param_1 + 0x3c))(param_4,param_2,piVar11,param_6);
  if (cVar1 != '\0') {
    iVar3 = param_1[0x2b];
    iVar8 = param_4 * 0x28;
    *(undefined4 *)(iVar8 + iVar3) = unaff_EBX;
    *(undefined4 *)(iVar8 + 4 + iVar3) = unaff_ESI;
    if (param_4 < (uint)param_1[0x12]) {
      cVar1 = FUN_00670d50(param_1[0xe],param_1[0xf]);
      if (cVar1 != '\0') {
        iVar3 = param_1[0x2b];
        *unaff_retaddr = *(undefined4 *)(iVar8 + iVar3);
        unaff_retaddr[1] = *(undefined4 *)(iVar8 + 4 + iVar3);
        return 1;
      }
      if ((((*(byte *)(param_1 + 0x10) & 2) != 0) && (param_1[0x2b] != 0)) &&
         (*(int *)(iVar8 + 0x20 + param_1[0x2b]) != 0)) {
        (**(code **)(*param_1 + 0x2c))(param_4);
        return 0;
      }
      piVar4 = (int *)FUN_00412340();
      uVar5 = FUN_00670c20(param_1[0xf]);
      cVar1 = (**(code **)(*piVar4 + 0x10))(param_1[0xe],uVar5);
      if (cVar1 != '\0') {
        uStack_c = FUN_00678a00(param_4);
        uVar9 = FUN_00678a20(param_4);
        uVar5 = (undefined4)(uVar9 >> 0x20);
        uVar7 = (uint)uVar9;
        iVar3 = param_1[0xe];
        if (((iVar3 == 0xc) || (iVar3 == 0xd)) ||
           ((iVar3 == 0xe || ((iVar3 == 0xf || (iVar3 == 0x10)))))) {
          if (uVar9 < 0x400000000) {
            uStack_c = 4;
            uVar5 = 4;
          }
          uVar9 = CONCAT44(uVar5,uVar7);
          if (uVar7 < 4) {
            uVar9 = CONCAT44(uVar5,4);
          }
        }
        iStack_10 = (int)uVar9;
        uVar7 = (uint)(param_1[0x16] * (int)(uVar9 >> 0x20)) >> 3;
        uVar5 = FUN_0045baf0(uVar7 * iStack_10);
        *(undefined4 *)(iVar8 + 8 + param_1[0x2b]) = uVar5;
        *(uint *)(iVar8 + 0xc + param_1[0x2b]) = uVar7;
        if (puStack_14 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar8 + 0x10 + param_1[0x2b]) = 0;
          *(undefined4 *)(iVar8 + 0x14 + param_1[0x2b]) = 0;
          *(int *)(iVar8 + 0x1c + param_1[0x2b]) = iStack_10;
          *(undefined4 *)(iVar8 + 0x18 + param_1[0x2b]) = uStack_c;
        }
        else {
          puVar6 = (undefined4 *)(iVar8 + 0x10 + param_1[0x2b]);
          *puVar6 = *puStack_14;
          puVar6[1] = puStack_14[1];
          puVar6[2] = puStack_14[2];
          puVar6[3] = puStack_14[3];
        }
        if (iStack_4 == 1) {
          cVar1 = (**(code **)(*piVar11 + 0x10))(param_6,param_1[0xe]);
          if (cVar1 == '\0') {
            return 0;
          }
          uStack_2c = *(undefined4 *)(param_1[0x2b] + 8 + iVar8);
          iStack_34 = param_1[0xe];
          uStack_30 = *(undefined4 *)(param_1[0x2b] + iVar8 + 0xc);
          local_48 = FUN_00678a00(param_4);
          uVar10 = FUN_00678a20(param_4);
          puVar6 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
          uStack_44 = (undefined4)uVar10;
          uStack_38 = *puVar6;
          uStack_3c = puVar6[1];
          uStack_40 = param_2;
          (**(code **)(*piVar11 + 0xc))(&local_48);
        }
        iVar3 = param_1[0x2b];
        *puStack_8 = *(undefined4 *)(iVar8 + 8 + iVar3);
        puStack_8[1] = *(undefined4 *)(iVar8 + 0xc + iVar3);
        return 1;
      }
      FUN_00670d70(&uStack_40,iStack_10);
      FUN_00670d70(&stack0xffffffa4,uVar5);
      (**(code **)(*param_1 + 0x2c))(param_4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_44);
    }
  }
  return 0;
}


