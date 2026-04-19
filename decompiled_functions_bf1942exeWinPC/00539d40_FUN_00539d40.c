// Function: FUN_00539d40
// Address: 00539d40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00539d40(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar4;
  uint uVar5;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0xc))();
  if (iVar2 == DAT_008de478) {
    return (int *)0x0;
  }
  piVar4 = *(int **)(param_1 + 0x1bc);
  iVar2 = *(int *)(param_1 + 0x4c);
  if (piVar4 != (int *)0x0) {
    if (*(int *)(iVar2 + 0x378) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(int *)(iVar2 + 0x37c) - *(int *)(iVar2 + 0x378)) / 0xc;
    }
    uVar1 = *(uint *)(param_1 + 0x240);
    if ((uVar5 < uVar1) || (param_2 = piVar4, 1 < uVar1)) {
      iVar3 = uVar1 - 1;
    }
    else {
      iVar3 = FUN_0054edd0();
      if (iVar3 == 0) {
        FUN_004f5930(&DAT_00959a38);
        iVar3 = FUN_00804af0();
      }
      else {
        FUN_004f5930(&DAT_00959a38);
        FUN_0054edd0();
        iVar3 = FUN_00804af0();
      }
    }
    *(int *)(param_1 + 0x240) = iVar3;
  }
  iVar3 = FUN_005394e0();
  if ((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 != 0)) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_2 + 0x4c))();
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (this);
    if (uVar5 == 0) {
      piVar4 = (int *)(**(code **)(*param_2 + 0x2c))();
      if (piVar4 != (int *)0x0) {
        if ((param_2 != *(int **)(param_1 + 0x1bc)) && (_DAT_008eb268 < *(float *)(iVar2 + 0x4e4)))
        {
          (**(code **)(*piVar4 + 0x28))(2,0x802);
        }
        (**(code **)(*piVar4 + 0x10))();
        FUN_00542380();
      }
      return piVar4;
    }
    iVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x214);
      *(int *)(param_1 + 0x218) = iVar2;
      *(int *)(param_1 + 0x214) = iVar2 + 1;
      piVar4 = *(int **)(*(int *)(param_1 + 0x204) + iVar2 * 4);
      if (*(int *)(param_1 + 0x210) <= iVar2 + 1) {
        *(undefined4 *)(param_1 + 0x214) = 0;
      }
      if ((param_2 != *(int **)(param_1 + 0x1bc)) &&
         (_DAT_008eb268 < *(float *)(unaff_retaddr + 0x4e4))) {
        (**(code **)(*piVar4 + 0x28))(2,0x802);
      }
      FUN_00541f50();
      FUN_00542380();
      return piVar4;
    }
  }
  return (int *)0x0;
}


