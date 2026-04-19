// Function: FUN_006d45a0
// Address: 006d45a0


void __fastcall FUN_006d45a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  ushort *puVar5;
  undefined4 *puStack_54;
  int iStack_50;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_4c;
  int iStack_48;
  int local_44;
  uint uStack_40;
  int iStack_3c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  if (*(int *)(param_1 + 0x14) == -1) {
    local_44 = param_1;
    iStack_3c = (**(code **)(*DAT_0097d764 + 0x7c))();
    pbStack_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(param_1 + 0x24);
    uStack_40 = 0;
    puStack_54 = (undefined4 *)(param_1 + 0x13c);
    iStack_50 = 0;
    while ((iVar1 = *(int *)(iStack_3c + 4), iVar1 != 0 &&
           (uStack_40 < (uint)(*(int *)(iStack_3c + 8) - iVar1 >> 2)))) {
      iStack_48 = *(int *)(iVar1 + uStack_40 * 4);
      if (*(char *)(*(int *)(iStack_48 + 0x4c) + 0x304) == '\0') {
        this = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_005815b0(abStack_1c,*(int *)(iStack_48 + 0x4c) + 0x2d0);
        uVar2 = *(undefined4 *)(param_1 + 4);
        iVar1 = *(int *)*puStack_54;
        puVar5 = std::
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 ::c_str(this);
        (**(code **)(iVar1 + 0x50))(uVar2,puVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_38,this);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=(pbStack_4c,abStack_38);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_38);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_1c);
        iVar4 = DAT_00973ab8;
        iVar1 = *(int *)(DAT_00973ab8 + 0x6d0);
        iStack_50 = iStack_50 + 1;
        puStack_54 = puStack_54 + 1;
        pbStack_4c = pbStack_4c + 0x1c;
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(DAT_00973ab8 + 0x6d8) - iVar1 >> 2) <=
            (uint)(*(int *)(DAT_00973ab8 + 0x6d4) - iVar1 >> 2))) {
          FUN_0040fdd0(*(undefined4 *)(DAT_00973ab8 + 0x6d4),1,&iStack_48);
          param_1 = local_44;
          goto LAB_006d46ff;
        }
        piVar3 = *(int **)(DAT_00973ab8 + 0x6d4);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iStack_48;
        }
        *(int **)(iVar4 + 0x6d4) = piVar3 + 1;
        uStack_40 = uStack_40 + 1;
        param_1 = local_44;
      }
      else {
LAB_006d46ff:
        uStack_40 = uStack_40 + 1;
      }
    }
    *(int *)(param_1 + 0x14) = iStack_50;
  }
  return;
}


