// Function: FUN_00554650
// Address: 00554650


void __fastcall FUN_00554650(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_005367d0();
  iVar2 = param_1[0x13];
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar2 + 0x25c),"");
  if (bVar1) {
    iVar2 = (**(code **)(*DAT_0097d768 + 0x2c))
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(iVar2 + 0x25c));
    piVar3 = (int *)(**(code **)(*param_1 + 0x78))();
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(DAT_008dcbe8), iVar4 != 0)) {
      while (*(int *)(iVar4 + 0x4c) != iVar2) {
        if ((*(int **)(iVar4 + 0x54) == (int *)0x0) ||
           (iVar4 = (**(code **)(**(int **)(iVar4 + 0x54) + 8))(DAT_008dcbe8), iVar4 == 0))
        goto LAB_005546c6;
      }
      param_1[0x4d] = iVar4;
    }
  }
LAB_005546c6:
  if (((int *)param_1[0x44] != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*(int *)param_1[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005546e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  return;
}


