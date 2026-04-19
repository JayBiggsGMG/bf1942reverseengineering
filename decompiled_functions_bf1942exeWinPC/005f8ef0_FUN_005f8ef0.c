// Function: FUN_005f8ef0
// Address: 005f8ef0


/* WARNING: Removing unreachable block (ram,0x005f8f19) */

void __thiscall FUN_005f8ef0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    if (*(int **)(param_1 + 0x1004) == (int *)0x0) {
      uVar3 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_008ff00c,DAT_008fef60,0);
      *(undefined4 *)(param_1 + 0x1004) = uVar3;
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1004) + 0x3c))();
    }
    iVar4 = (**(code **)(*DAT_0097d764 + 0x28))();
    piVar5 = *(int **)(iVar4 + 4);
    piVar1 = (int *)*piVar5;
    while (piVar1 != piVar5) {
      piVar5 = (int *)piVar1[4];
      if (piVar5[0x13] == param_2) {
        iVar2 = *(int *)(param_1 + 0x1004);
        if ((iVar2 != 0) &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 8))(DAT_008fef94), piVar5 != (int *)0x0)) {
          (**(code **)(*piVar5 + 0xc))(iVar2);
        }
        iVar2 = *DAT_009a9420;
        uVar3 = FUN_005f7060(&DAT_009a9428,0,0,0,0,0);
        (**(code **)(iVar2 + 4))(uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd8);
      }
      FUN_00742f70();
      piVar5 = *(int **)(iVar4 + 4);
    }
    (**(code **)(*DAT_0097d764 + 0x5c))(0);
  }
  return;
}


