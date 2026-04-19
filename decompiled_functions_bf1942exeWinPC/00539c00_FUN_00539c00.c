// Function: FUN_00539c00
// Address: 00539c00


void __fastcall FUN_00539c00(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  
  piVar1 = *(int **)(param_1 + 0x1b4);
  if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 != DAT_008de478)) {
    pcVar5 = "";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x4c))();
    bVar2 = std::operator!=(pbVar4,pcVar5);
    if ((bVar2) &&
       ((iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar3 != 0 &&
        (iVar3 = 0, 0 < *(int *)(param_1 + 0x210))))) {
      do {
        FUN_005427b0();
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x210));
    }
  }
  return;
}


