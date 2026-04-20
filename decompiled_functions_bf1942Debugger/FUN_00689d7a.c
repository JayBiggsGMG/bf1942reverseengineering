/*
 * Program: BF1942_r.exe
 * Function: FUN_00689d7a
 * Entry: 00689d7a
 * Naming: address-based
 */


undefined1
FUN_00689d7a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2,char param_3,char param_4)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c [5];
  undefined1 local_5;
  
  FUN_00601920(&local_5,0xbc3);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c06104 + 0x7c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_38,param_1);
  FUN_00604db6();
  cVar2 = FUN_00605358(local_38,0,2,0);
  iVar1 = DAT_00c285d8;
  if (cVar2 == '\0') {
    uVar6 = 0;
  }
  else {
    piVar4 = (int *)0x0;
    if (*(undefined4 **)(DAT_00c285d8 + 0x28) != (undefined4 *)0x0) {
      piVar4 = (int *)**(undefined4 **)(DAT_00c285d8 + 0x28);
    }
    if (piVar4 != *(int **)(DAT_00c285d8 + 0x28)) {
      do {
        piVar7 = (int *)piVar4[2];
        uVar5 = (**(code **)(*piVar7 + 0x14))();
        cVar2 = FUN_006019d8(uVar5);
        if ((cVar2 != '\0') &&
           ((((param_2 != '\0' && (cVar2 = FUN_00686bd9(), cVar2 != '\0')) ||
             ((param_3 != '\0' && (cVar2 = FUN_00686c1a(), cVar2 != '\0')))) ||
            ((param_4 != '\0' && (cVar2 = FUN_00686c04(), cVar2 != '\0')))))) {
          puVar8 = local_1c;
          uVar5 = FUN_006050aa(piVar7,puVar8);
          FUN_00687e84(uVar5,piVar7,puVar8);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(iVar1 + 0x28));
    }
    uVar6 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  FUN_00601bd1();
  thunk_FUN_00494f9e(local_1c[0]);
  return uVar6;
}


