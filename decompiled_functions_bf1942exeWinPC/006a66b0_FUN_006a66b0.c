// Function: FUN_006a66b0
// Address: 006a66b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a66b0(int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort *puVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  int iVar6;
  float10 fVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 *puStack_b4;
  int iStack_b0;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_ac [4];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  (**(code **)(*DAT_0095f8d4 + 0x90))();
  FUN_006a6650();
  piVar1 = (int *)FUN_0045ce60();
  if (piVar1 == (int *)0x0) {
LAB_006a696f:
    FUN_0078ffe0();
    FUN_0045bb60();
    return 0;
  }
  if (iStack_b0 != 0) {
    if (puStack_b4 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)*puStack_b4;
    }
    iVar6 = 0;
    if (puVar2 != puStack_b4) {
      do {
        iVar6 = puVar2[2];
        if (*(int *)(param_1 + 0x104) == 0) {
          if (*(int *)(iVar6 + 0x144) == piVar1[0x2b]) {
            *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar6 + 0x48);
            break;
          }
        }
        else if (*(int *)(iVar6 + 0x48) == *(int *)(param_1 + 0x104)) break;
        puVar2 = (undefined4 *)*puVar2;
        iVar6 = 0;
      } while (puVar2 != puStack_b4);
    }
    if ((((*(char *)(param_1 + 0x10c) != '\0') && (param_2 != '\0')) || (iVar6 == 0)) ||
       (fVar7 = (float10)FUN_00541ed0(), fVar7 < (float10)_DAT_008c41ac)) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
      piVar1 = (int *)(**(code **)(*piVar1 + 8))();
      if (((piVar1 != (int *)0x0) && (iVar6 = (**(code **)(*piVar1 + 0x3c))(), iVar6 != 0)) &&
         (DAT_0095f8d4 != (int *)0x0)) {
        (**(code **)(*DAT_0095f8d4 + 0x9c))();
      }
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined1 *)(param_1 + 0x10c) = 0;
      goto LAB_006a696f;
    }
    piVar3 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
    if ((piVar3 != (int *)0x0) && (piVar1[0x2b] == piVar3[0x2b])) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_8c,"SCOUT");
      (**(code **)(*piVar3 + 0x18))();
      FUN_0045d1a0();
      uStack_e0 = 0x6a67fe;
      puVar4 = (ushort *)FUN_005815b0();
      uStack_e0 = 0x6a6809;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+(abStack_70,puVar4);
      puVar4 = (ushort *)std::operator+(abStack_38,pbVar5);
      std::operator+(abStack_a8,puVar4);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_38);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_70);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_54);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
      FUN_00541ed0();
      FUN_00804af0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_e8,abStack_a8);
      FUN_006a7900();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
      piVar1 = (int *)(**(code **)(*piVar1 + 8))();
      if ((piVar1 != (int *)0x0) &&
         ((iVar6 = (**(code **)(*piVar1 + 0x3c))(), iVar6 != 0 && (DAT_0095f8d4 != (int *)0x0)))) {
        (**(code **)(*DAT_0095f8d4 + 0x9c))();
      }
      *(undefined1 *)(param_1 + 0x10c) = 1;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_ac);
      FUN_0073cc60();
      return 1;
    }
  }
  FUN_0073cc60();
  return 0;
}


