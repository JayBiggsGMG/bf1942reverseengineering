/*
 * Program: BF1942_r.exe
 * Function: FUN_004c59c3
 * Entry: 004c59c3
 * Naming: address-based
 */


void FUN_004c59c3(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  undefined8 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  *(undefined1 *)(in_ECX + 4) = 1;
  iVar1 = FUN_004ce6f0();
  local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (in_ECX + 8);
  if (iVar1 == 0) {
    in_ECX[7] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_8,"");
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar4 = 0;
      iVar1 = FUN_004ce75a();
      if (0 < iVar1) {
        do {
          FUN_004ce731();
          pcVar2 = (char *)FUN_004c1b66();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,pcVar2);
          uVar3 = FUN_004c1b71();
          (**(code **)(*in_ECX + 0x10))(local_24,uVar3,param_2);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          iVar4 = iVar4 + 1;
          iVar1 = FUN_004ce75a();
        } while (iVar4 < iVar1);
      }
    }
    else {
      FUN_004ce68e();
      uVar5 = FUN_004c569d(param_2);
      iVar1 = FUN_004cec21((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      if (iVar1 == 4) {
        in_ECX[7] = 2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_8,param_1);
        in_ECX[0x17] = param_2;
        FUN_004ce67f();
      }
      else {
        in_ECX[7] = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_8,"");
      }
    }
  }
  else {
    in_ECX[7] = 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_8,param_1);
    in_ECX[0x17] = param_2;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_004ce68e();
    }
    FUN_004ce67f();
  }
  return;
}


