/*
 * Program: BF1942_r.exe
 * Function: FUN_004c56fc
 * Entry: 004c56fc
 * Naming: address-based
 */


void FUN_004c56fc(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [24];
  undefined4 uStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [20];
  undefined4 uStack_140;
  char local_124 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_1[7] == 0) {
    if (in_EDX == 2) {
      pcVar1 = (char *)FUN_004c1b66();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar1);
      FUN_004c1b71();
      iVar2 = FUN_004be68b();
      if (iVar2 == 0) {
        pcVar1 = (char *)param_1[2];
        param_1[5] = param_1[5] + 1;
        local_8 = param_1[3];
        uStack_15c = 0x4c5774;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_154,local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_174,pcVar1);
        FUN_004be9e7();
      }
      else if (*(int *)(iVar2 + 0x40) == 0) {
        param_1[5] = param_1[5] + 1;
        *(int *)(iVar2 + 0x40) = param_1[5];
        *(undefined4 *)(iVar2 + 0x44) = param_2;
      }
      FUN_004bf74c();
      FUN_004bd932();
      FUN_004c1b61();
      uStack_140 = 0x4c57d2;
      sprintf(local_124,"%d");
      uStack_140 = 0x4c57ea;
      FUN_004bf3dc();
      uStack_140 = 0x4c57f8;
      (**(code **)(*param_1 + 0x30))();
      uStack_140 = 0x4c5801;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    else if (in_EDX == 1) {
      iVar2 = FUN_004ce6f0();
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 4) = 0;
      }
      else if ((iVar2 != 1) && (iVar2 != 3)) {
        return;
      }
      (**(code **)(*param_1 + 0x34))();
    }
  }
  return;
}


