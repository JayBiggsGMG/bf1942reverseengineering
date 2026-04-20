/*
 * Program: BF1942_r.exe
 * Function: FUN_008f30b4
 * Entry: 008f30b4
 * Naming: address-based
 */


undefined4
FUN_008f30b4(int *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  bool bVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [8];
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  int local_8;
  
  piVar2 = param_1;
  if (((((char)in_ECX[10] == '\0') || (in_ECX[3] == 0)) || (param_4 == 1.82169e-44)) ||
     ((param_4 == 3.78351e-44 || (0x100 < (int)param_4)))) {
    return 0;
  }
  if (param_4 == 3.08286e-44) {
    FUN_00970d6e();
    if (local_10 != 0) {
      uVar1 = *(undefined1 *)((int)in_ECX + 0x3a);
      *(undefined1 *)((int)in_ECX + 0x3a) = 0;
      uVar6 = 0;
      if (local_10 != 0) {
        do {
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::at(local_24,uVar6);
          (**(code **)(*in_ECX + 0x80))(param_1,param_2,param_3,(int)*pcVar3,param_5,1);
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_10);
      }
      *(undefined1 *)((int)in_ECX + 0x3a) = uVar1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    if (*(char *)((int)in_ECX + 0x3a) == '\0') {
      bVar7 = *(char *)((int)in_ECX + 0x3b) == '\0';
    }
    else {
      bVar7 = *(char *)((int)in_ECX + 0x3b) == '\0';
      if (!bVar7) {
        *(undefined1 *)((int)in_ECX + 0x3b) = 0;
        return 0;
      }
    }
    *(bool *)((int)in_ECX + 0x3b) = bVar7;
    iVar4 = FUN_008feb7a(param_1);
    if ((in_ECX[6] < 1) || (iVar4 + 1 <= in_ECX[6])) {
      local_8 = FUN_0090054b();
      FUN_008feafd(param_1,local_8,iVar4 + 2);
      FUN_00900539((iVar4 - in_ECX[8]) + 1);
      *(undefined1 *)(local_8 + in_ECX[8]) = param_4._0_1_;
      if ((char)in_ECX[0xf] != '\0') {
        param_4 = *(float *)(param_2 + 8);
        param_1 = (int *)0x0;
        if (iVar4 != -1 && -1 < iVar4 + 1) {
          do {
            (**(code **)(*piVar2 + 0x74))
                      ((int)*(char *)((int)param_1 + local_8),in_ECX[5],&local_1c);
            param_4 = param_4 - (local_14 + local_18 + local_1c);
            if (param_4 < 0.0 != (param_4 == 0.0)) {
              return 0;
            }
            param_1 = (int *)((int)param_1 + 1);
          } while ((int)param_1 < iVar4 + 1);
        }
      }
      (**(code **)(*(int *)in_ECX[3] + 0x54))(piVar2,local_8);
      FUN_00900553();
      iVar5 = FUN_008feb7a(piVar2);
      if (iVar4 != iVar5) {
        in_ECX[8] = in_ECX[8] + 1;
        FUN_008f235b(piVar2,param_2);
      }
      return 1;
    }
  }
  return 0;
}


