// Function: FUN_006b29f0
// Address: 006b29f0


undefined4 __thiscall FUN_006b29f0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [20];
  undefined4 uStack_30;
  undefined **ppuVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar1 = FUN_004444b0();
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 4);
  }
  iVar1 = FUN_004444b0();
  if (*(uint *)(iVar1 + 8) <= param_2) {
    uStack_30 = 0x6b2afa;
    pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x74),"");
    uStack_30 = 0x6b2b04;
    pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x58),pbVar3);
    uStack_30 = 0x6b2b0e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x3c),pbVar3);
    return 0;
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < 0) {
      iVar1 = -param_2;
      do {
        iVar1 = iVar1 + -1;
        puVar2 = (undefined4 *)puVar2[1];
      } while (iVar1 != 0);
    }
  }
  else {
    do {
      param_2 = param_2 - 1;
      puVar2 = (undefined4 *)*puVar2;
    } while (param_2 != 0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_44,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar2 + 2));
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006dde80();
  uStack_30 = 0x6b2a68;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  switch(puVar2[9]) {
  case 1:
    ppuVar4 = (undefined **)&DAT_008c5230;
    break;
  case 2:
    ppuVar4 = (undefined **)&DAT_008c5240;
    break;
  case 3:
    ppuVar4 = &PTR_LAB_008c522c;
    break;
  case 4:
    ppuVar4 = (undefined **)&DAT_008c5224;
    break;
  case 5:
    ppuVar4 = (undefined **)&DAT_0091e59c;
    break;
  default:
    ppuVar4 = (undefined **)&DAT_008c3846;
  }
  uStack_30 = 0x6b2ab5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x58),(char *)ppuVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_44,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar2 + 10));
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006dde80();
  uStack_30 = 0x6b2ad7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x74),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return 1;
}


