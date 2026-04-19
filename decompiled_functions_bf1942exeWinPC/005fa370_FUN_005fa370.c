// Function: FUN_005fa370
// Address: 005fa370


undefined4
FUN_005fa370(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2,char param_3,char param_4)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 local_31 [9];
  undefined4 local_28 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  FUN_0061cc80(local_31,0xbc3);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0095f8d4 + 0x7c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_1c,param_1);
  FUN_00583840();
  cVar2 = FUN_00583a20(abStack_1c,0,2,0);
  iVar1 = DAT_0097d768;
  if (cVar2 != '\0') {
    piVar4 = (int *)0x0;
    if (*(undefined4 **)(DAT_0097d768 + 0x28) != (undefined4 *)0x0) {
      piVar4 = (int *)**(undefined4 **)(DAT_0097d768 + 0x28);
    }
    if (piVar4 != *(int **)(DAT_0097d768 + 0x28)) {
      do {
        piVar7 = (int *)piVar4[2];
        uVar5 = (**(code **)(*piVar7 + 0x14))();
        cVar2 = FUN_005821f0(uVar5);
        if ((cVar2 != '\0') &&
           ((((param_2 != '\0' &&
              ((iVar6 = (**(code **)(*piVar7 + 0xc))(), iVar6 == DAT_008dcd34 ||
               (iVar6 = (**(code **)(*piVar7 + 0xc))(), iVar6 == DAT_008dccf8)))) ||
             ((param_3 != '\0' && (iVar6 = (**(code **)(*piVar7 + 0xc))(), iVar6 == DAT_008dcd3c))))
            || ((param_4 != '\0' && (iVar6 = (**(code **)(*piVar7 + 0xc))(), iVar6 == DAT_008dcd4c))
               )))) {
          puVar8 = local_28;
          uVar5 = FUN_00474ca0(piVar7,puVar8);
          FUN_005f8070(uVar5,piVar7,puVar8);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(iVar1 + 0x28));
    }
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    FUN_0059bd30();
    FUN_0045bb60(local_28[0]);
    return 1;
  }
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  FUN_0059bd30();
  FUN_0045bb60(local_28[0]);
  return 0;
}


