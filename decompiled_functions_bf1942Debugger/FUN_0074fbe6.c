/*
 * Program: BF1942_r.exe
 * Function: FUN_0074fbe6
 * Entry: 0074fbe6
 * Naming: address-based
 */


undefined4 FUN_0074fbe6(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  void *local_14;
  undefined4 local_10;
  int *local_c;
  void *local_8;
  
  piVar5 = (int *)(in_ECX + 8);
  uVar7 = 0;
  local_c = piVar5;
  if (*piVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    uVar2 = (**(code **)(*DAT_00c549c4 + 0xb4))(0x80,0x80,1,1,0,local_30,0);
    FUN_00700757(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  if ((int *)*piVar5 != (int *)0x0) {
    local_14 = (void *)0x0;
    local_10 = 0;
    cVar1 = (**(code **)(*(int *)*piVar5 + 0x28))(0,1,0,&local_14,0);
    if (cVar1 != '\0') {
      local_8 = local_14;
      memset(local_14,0,0xc000);
      if (param_1 == (undefined1 *)0x0) {
        param_1 = (undefined1 *)0x0;
        do {
          if ((uint)param_1 % 3 != 0) {
            uVar4 = 0;
            do {
              if (uVar4 % 3 != 0) {
                *(char *)((int)local_8 + (uVar7 + uVar4) * 3 + 1) = (char)uVar4 << 1;
                *(char *)((int)local_8 + (uVar7 + uVar4) * 3 + 2) = (char)param_1 << 1;
              }
              uVar4 = uVar4 + 1;
              piVar5 = local_c;
            } while (uVar4 < 0x80);
          }
          param_1 = (undefined1 *)((int)param_1 + 1);
          uVar7 = uVar7 + 0x80;
        } while (uVar7 < 0x4000);
      }
      else {
        puVar3 = (undefined1 *)((int)local_8 + 2);
        iVar6 = 0x4000;
        do {
          puVar3[-2] = param_1[2];
          puVar3[-1] = param_1[1];
          *puVar3 = *param_1;
          puVar3 = puVar3 + 3;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      (**(code **)(*(int *)*piVar5 + 0x2c))(0);
      return 1;
    }
  }
  return 0;
}


