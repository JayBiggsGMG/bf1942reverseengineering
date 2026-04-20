/*
 * Program: BF1942_r.exe
 * Function: FUN_0050e09d
 * Entry: 0050e09d
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0050e09d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *_Src;
  int in_ECX;
  undefined4 *puVar5;
  char *_Format;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  local_1c = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar10 = *(undefined4 **)(local_1c + 4);
  if (puVar10 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*puVar10;
  }
  if (puVar5 != puVar10) {
    do {
      piVar1 = (int *)puVar5[2];
      uVar3 = (**(code **)(*piVar1 + 0x44))();
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_78,"Id:%d - ",uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_40,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x18))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_40,pbVar4);
      cVar2 = (**(code **)(*piVar1 + 0x50))();
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_40," is local.");
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_40," is remote ");
        if (*(int **)(in_ECX + 0x1d8) != (int *)0x0) {
          local_24 = **(int **)(in_ECX + 0x1d8);
          uVar3 = (**(code **)(*piVar1 + 0x44))(local_5c);
          in_ECX = local_18;
          cVar2 = (**(code **)(local_24 + 0x90))(uVar3);
          if (cVar2 != '\0') {
            puVar10 = &local_20;
            puVar9 = &local_8;
            puVar8 = &local_c;
            puVar7 = &local_10;
            puVar6 = &local_14;
            _Format = "%d.%d.%d.%d:%d";
            _Src = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_5c);
            sscanf(_Src,_Format,puVar6,puVar7,puVar8,puVar9,puVar10);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_94,"ip: %d.%d.%d.%d:%d",local_14,local_10,local_c,local_8,
                                   local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator+=(local_40,pbVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
          }
        }
      }
      cVar2 = (**(code **)(*piVar1 + 0x58))();
      if (cVar2 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_40," is an AI bot.");
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_40,"\n");
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != *(undefined4 **)(local_1c + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return param_1;
}


