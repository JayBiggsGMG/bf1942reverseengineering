/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5ead
 * Entry: 004c5ead
 * Naming: address-based
 */


void FUN_004c5ead(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [24];
  undefined4 uStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [20];
  undefined4 uStack_120;
  char local_104 [256];
  
  uStack_120 = 0x4c5eec;
  uVar2 = FUN_004ce05a();
  iVar3 = FUN_004be68b();
  if (iVar3 == 0) {
    pcVar1 = *(char **)(in_ECX + 8);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    uStack_13c = 0x4c5f1f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_134,param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154,pcVar1)
    ;
    FUN_004be9e7();
  }
  else if (*(int *)(iVar3 + 0x40) == 0) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(in_ECX + 0x14);
    *(undefined4 *)(iVar3 + 0x44) = uVar2;
  }
  FUN_004bf74c();
  FUN_004bd932();
  uStack_120 = 0x4c5f75;
  sprintf(local_104,"%d");
  uStack_120 = 0x4c5f8d;
  FUN_004bf3dc();
  return;
}


