/*
 * Program: BF1942_r.exe
 * Function: FUN_0041be99
 * Entry: 0041be99
 * Naming: address-based
 */


void FUN_0041be99(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [4];
  undefined4 **local_9c [5];
  uint local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [4];
  undefined4 **local_80 [5];
  uint local_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [4];
  undefined4 **local_64 [5];
  uint local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [4];
  undefined4 **local_48 [5];
  uint local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [4];
  undefined4 **local_2c [5];
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = *(undefined4 *)(in_ECX + 8);
  if (DAT_00c06104 != 0) {
    local_14 = (**(code **)(*DAT_00c285dc + 0x2c))();
    local_8 = 0;
    puVar1 = *(undefined4 **)(local_14 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      local_c = (undefined4 *)*puVar1;
    }
    if (local_c != puVar1) {
      do {
        piVar3 = (int *)thunk_FUN_004204e0();
        cVar2 = (**(code **)(*piVar3 + 0x58))();
        if (cVar2 == '\0') {
          FUN_00601cbf(local_a0,&DAT_00af43a8,piVar3[0x36]);
          FUN_00601cbf(local_68,&DAT_00af43a8,piVar3[0x35]);
          FUN_00601cbf(local_4c,&DAT_00af43a8,piVar3[0x3d]);
          FUN_00601cbf(local_84,&DAT_00af43a8,piVar3[0x32]);
          FUN_00601cbf(local_30,&DAT_00af43a8,piVar3[0x2b]);
          iVar4 = (**(code **)(*piVar3 + 0x18))();
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          FUN_004bf38d(2,local_8,"playername",iVar4);
          pppuVar5 = (undefined4 ***)local_9c[0];
          if (local_88 < 0x10) {
            pppuVar5 = local_9c;
          }
          FUN_004bf38d(2,local_8,"kills",pppuVar5);
          pppuVar5 = (undefined4 ***)local_64[0];
          if (local_50 < 0x10) {
            pppuVar5 = local_64;
          }
          FUN_004bf38d(2,local_8,"deaths",pppuVar5);
          pppuVar5 = (undefined4 ***)local_48[0];
          if (local_34 < 0x10) {
            pppuVar5 = local_48;
          }
          FUN_004bf38d(2,local_8,"score",pppuVar5);
          pppuVar5 = (undefined4 ***)local_80[0];
          if (local_6c < 0x10) {
            pppuVar5 = local_80;
          }
          FUN_004bf38d(2,local_8,&DAT_00af42e4,pppuVar5);
          pppuVar5 = (undefined4 ***)local_2c[0];
          if (local_18 < 0x10) {
            pppuVar5 = local_2c;
          }
          FUN_004bf38d(2,local_8,&DAT_00af495c,pppuVar5);
          local_8 = local_8 + 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
        }
        local_c = (undefined4 *)*local_c;
      } while (local_c != *(undefined4 **)(local_14 + 4));
    }
  }
  return;
}


