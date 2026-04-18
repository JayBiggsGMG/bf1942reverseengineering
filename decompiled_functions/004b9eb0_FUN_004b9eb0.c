// Function: FUN_004b9eb0
// Address: 004b9eb0


int * __thiscall FUN_004b9eb0(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar3 = (int *)FUN_004a6290();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3[2] = 0;
  *piVar3 = (int)&PTR_LAB_008dc49c;
  if (*(int *)(param_1 + 0x88) == 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      (**(code **)(*piVar3 + 4))(1);
      return (int *)0x0;
    }
    puVar4 = (undefined4 *)FUN_004b9a90();
    *(undefined4 *)(param_1 + 0x88) = *puVar4;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    piVar3[3] = 0;
    iVar7 = **(int **)(param_1 + 0x88);
    piVar3[4] = iVar7;
    if (iVar7 == 3) {
      *(undefined1 *)(piVar3 + 0x26) = 0;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x88) + 0x84) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_f8,(char *)(*(int *)(param_1 + 0x88) + 4));
        piVar5 = (int *)(**(code **)(*DAT_009a2380 + 0xc))(local_f8,2,0,0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffef8);
        if (piVar5 == (int *)0x0) {
          return (int *)0x0;
        }
        uVar6 = (**(code **)(*piVar5 + 0x30))();
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x88) = uVar6;
        uVar6 = FUN_0045baf0(*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x88));
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x84) = uVar6;
        iVar7 = *piVar5;
        uVar6 = (**(code **)(iVar7 + 0x30))();
        (**(code **)(iVar7 + 0xc))(*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x84),uVar6);
        if (*(int *)(*(int *)(param_1 + 0x88) + 0x84) == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
          iVar7 = FUN_005821a0(4,local_f8,0,abStack_dc);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          "Failed to allocate memory for buffer");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        }
        FUN_0045bb60(piVar5);
      }
      pcVar8 = (char *)(*(int *)(param_1 + 0x88) + 4);
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar9 = (int)pcVar8 - (*(int *)(param_1 + 0x88) + 5);
      *(char *)(piVar3 + 0x26) = (char)uVar9;
      piVar5 = *(int **)(param_1 + 0x88);
      piVar12 = piVar3 + 6;
      for (uVar11 = (uVar9 & 0xff) >> 2; piVar5 = piVar5 + 1, uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar12 = *piVar5;
        piVar12 = piVar12 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(char *)piVar12 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
    }
    piVar3[5] = *(int *)(*(int *)(param_1 + 0x88) + 0x88);
    FUN_00582df0();
    cVar1 = FUN_004b92b0(param_2);
    if (cVar1 == '\0') {
      FUN_00582e30();
      (**(code **)(*piVar3 + 4))(1);
      *(undefined4 *)(param_1 + 0x88) = 0;
      return (int *)0x0;
    }
    FUN_00582560();
  }
  else {
    piVar3[3] = 1;
    iVar7 = FUN_00412340();
    iVar10 = FUN_005828e0();
    bVar2 = (byte)(iVar7 - iVar10);
    if (0x7f < (uint)(iVar7 - iVar10)) {
      bVar2 = 0x80;
    }
    *(byte *)(piVar3 + 0x26) = bVar2;
    if ((uint)(*(int *)(*(int *)(param_1 + 0x88) + 0x88) - *(int *)(param_1 + 0x8c)) < (uint)bVar2)
    {
      *(char *)(piVar3 + 0x26) =
           *(char *)(*(int *)(param_1 + 0x88) + 0x88) - *(char *)(param_1 + 0x8c);
    }
    bVar2 = *(byte *)(piVar3 + 0x26);
    piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0x88) + 0x84) + *(int *)(param_1 + 0x8c));
    piVar12 = piVar3 + 6;
    for (uVar9 = (uint)(bVar2 >> 2); uVar9 != 0; uVar9 = uVar9 - 1) {
      *piVar12 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar12 = piVar12 + 1;
    }
    for (uVar9 = bVar2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(char *)piVar12 = (char)*piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
      piVar12 = (int *)((int)piVar12 + 1);
    }
    FUN_00582df0();
    cVar1 = FUN_004b92b0(param_2);
    if (cVar1 == '\0') {
      FUN_00582e30();
      (**(code **)(*piVar3 + 4))(1);
      return (int *)0x0;
    }
    FUN_00582560();
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + (uint)*(byte *)(piVar3 + 0x26);
  }
  if (*(uint *)(*(int *)(param_1 + 0x88) + 0x88) <= *(uint *)(param_1 + 0x8c)) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    iVar7 = *(int *)(*(int *)(param_1 + 0x88) + 0x84);
    if (iVar7 != 0) {
      FUN_0045bb60(iVar7);
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x84) = 0;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
    FUN_004b98d0();
  }
  return piVar3;
}


