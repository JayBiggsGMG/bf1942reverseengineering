// Function: FUN_005f8ff0
// Address: 005f8ff0


void __fastcall FUN_005f8ff0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar2 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar4 = *(int **)(iVar2 + 4);
  piVar1 = (int *)*piVar4;
  while (piVar1 != piVar4) {
    piVar4 = (int *)piVar1[4];
    if ((piVar4[0x13] != 0) &&
       (iVar3 = (**(code **)(*piVar4 + 8))(DAT_008dcbe0), *(int *)(iVar3 + 0x50) != 0)) {
      iVar3 = *(int *)(param_1 + 0x1004);
      if ((iVar3 != 0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 8))(DAT_008fef94), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0xc))(iVar3);
      }
      iVar3 = *DAT_009a9420;
      uVar5 = FUN_005f7060(&DAT_009a9428,0,0,0,0,0);
      (**(code **)(iVar3 + 4))(uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    }
    FUN_00742f70();
    piVar4 = *(int **)(iVar2 + 4);
  }
  (**(code **)(*DAT_0097d764 + 0x5c))(0);
  return;
}


