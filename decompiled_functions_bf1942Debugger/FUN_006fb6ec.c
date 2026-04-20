/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb6ec
 * Entry: 006fb6ec
 * Naming: address-based
 */


void FUN_006fb6ec(void)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char *_Str1;
  int iVar6;
  uint uVar7;
  int in_ECX;
  char *_Str2;
  size_t _MaxCount;
  
  uVar1 = *(undefined1 *)(in_ECX + 0x39);
  iVar2 = *(int *)(in_ECX + 0x34);
  uVar5 = (**(code **)(*DAT_00c549c8 + 0x68))();
  piVar3 = *(int **)(in_ECX + 0x1c);
  piVar4 = (int *)*piVar3;
  while (piVar4 != piVar3) {
    if (*(char *)(piVar4[10] + 8) != '\0') {
      _MaxCount = 4;
      _Str2 = "menu";
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (piVar4 + 3));
      iVar6 = _strnicmp(_Str1,_Str2,_MaxCount);
      if ((iVar6 != 0) &&
         (uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(piVar4 + 3),"ObjectLightmaps",0), uVar7 == *(uint *)npos_exref)) {
        iVar6 = *(int *)(piVar4[10] + 4);
        if (*(int *)(piVar4[10] + 4) == -1) {
          iVar6 = iVar2;
        }
        *(int *)(in_ECX + 0x34) = iVar6;
        *(undefined1 *)(in_ECX + 0x39) = *(undefined1 *)(piVar4[10] + 8);
        (**(code **)(*DAT_00c549c8 + 100))(*(undefined4 *)(piVar4[10] + 0xc));
        FUN_006fb61d(piVar4[10],piVar4 + 3);
      }
    }
    FUN_006f837a();
    piVar3 = *(int **)(in_ECX + 0x1c);
  }
  (**(code **)(*DAT_00c549c8 + 100))(uVar5);
  *(int *)(in_ECX + 0x34) = iVar2;
  *(undefined1 *)(in_ECX + 0x39) = uVar1;
  return;
}


