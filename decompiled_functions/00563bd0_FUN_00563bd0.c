// Function: FUN_00563bd0
// Address: 00563bd0


undefined4 __fastcall FUN_00563bd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    pcVar7 = "";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x4c))();
    bVar2 = std::operator!=(pbVar3,pcVar7);
    if (bVar2) {
      if ((DAT_009a23a0 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_2,DAT_008fefe4,0),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0xc))(param_1);
        iVar6 = *DAT_009a23a0;
        uVar5 = (**(code **)(*piVar1 + 0x4c))();
        iVar6 = (**(code **)(iVar6 + 0x10))(uVar5);
        if (iVar6 != 0) {
          FUN_00563bb0(iVar6);
          (**(code **)(*param_1 + 0x20))(DAT_008fefe4,piVar4);
          (**(code **)(*piVar4 + 4))();
          return 1;
        }
        piVar4[2] = 0;
        (**(code **)(*piVar4 + 4))();
      }
      return 0;
    }
  }
  return 1;
}


