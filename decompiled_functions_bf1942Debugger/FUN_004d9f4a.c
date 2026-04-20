/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9f4a
 * Entry: 004d9f4a
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_004d9f4a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  char *_Format;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar3 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(param_2);
  if (piVar3 == (int *)0x0) {
    pcVar9 = "";
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0x58))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*piVar3 + 0x50))();
      if (cVar2 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        if (*(int **)(in_ECX + 0x94) != (int *)0x0) {
          iVar1 = **(int **)(in_ECX + 0x94);
          uVar4 = (**(code **)(*piVar3 + 0x44))(local_30);
          cVar2 = (**(code **)(iVar1 + 0x90))(uVar4);
          if (cVar2 != '\0') {
            puVar10 = &param_2;
            puVar8 = &local_8;
            puVar7 = &local_c;
            puVar6 = &local_10;
            puVar5 = &local_14;
            _Format = "%d.%d.%d.%d:%d";
            pcVar9 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_30);
            sscanf(pcVar9,_Format,puVar5,puVar6,puVar7,puVar8,puVar10);
            FUN_00601cbf(param_1,"%d.%d.%d.%d:%d",local_14,local_10,local_c,local_8,param_2);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
            return param_1;
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      }
      pcVar9 = "localhost";
    }
    else {
      pcVar9 = "bot";
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar9);
  return param_1;
}


