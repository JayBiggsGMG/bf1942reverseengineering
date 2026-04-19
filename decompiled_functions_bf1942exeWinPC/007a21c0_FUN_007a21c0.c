// Function: FUN_007a21c0
// Address: 007a21c0


void __fastcall FUN_007a21c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [20];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x14) == '\0') {
    uStack_10 = 0x7a21d7;
    uStack_10 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
    uStack_14 = 0x7a21e0;
    FUN_00750eb0();
  }
  uStack_10 = 0x7a21e8;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  uStack_10 = 0x7a21f0;
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  if (iVar1 == DAT_008dcd10) {
    uStack_10 = 0x7a223b;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
    iVar1 = *DAT_0097d764;
    uStack_10 = 0x7a224d;
    uStack_10 = (**(code **)(*piVar2 + 0x100))();
    uStack_14 = 0x7a2257;
    iVar1 = (**(code **)(iVar1 + 0x20))();
    if (iVar1 != 0) {
      uStack_14 = DAT_008dccd4;
      uStack_18 = 0x7a2270;
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))();
      if (iVar3 != 0) {
        uVar4 = DAT_008dccd4;
        iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(DAT_008dccd4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_30,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar1 + 0xb0));
        piVar2 = (int *)FUN_00720b00(uVar4);
        iVar3 = 0;
        uStack_1c = 0x7a22b4;
        iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
        if (piVar2 == (int *)0x0) {
          if (0 < iVar1) {
            do {
              *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4) =
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + iVar3 * 4);
              iVar3 = iVar3 + 1;
              uStack_1c = 0x7a22db;
              iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
            } while (iVar3 < iVar1);
            return;
          }
        }
        else if (0 < iVar1) {
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4) =
                 *(undefined4 *)(*piVar2 + iVar3 * 4);
            iVar3 = iVar3 + 1;
            uStack_1c = 0x7a22fe;
            iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
          } while (iVar3 < iVar1);
        }
      }
    }
  }
  else {
    iVar3 = 0;
    uStack_10 = 0x7a2205;
    iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
    if (0 < iVar1) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + iVar3 * 4);
        iVar3 = iVar3 + 1;
        uStack_10 = 0x7a222b;
        iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
      } while (iVar3 < iVar1);
      return;
    }
  }
  return;
}


