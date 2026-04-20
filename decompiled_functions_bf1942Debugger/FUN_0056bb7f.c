/*
 * Program: BF1942_r.exe
 * Function: FUN_0056bb7f
 * Entry: 0056bb7f
 * Naming: address-based
 */


undefined4 FUN_0056bb7f(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *in_ECX;
  bool bVar11;
  float10 fVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  undefined1 local_38 [8];
  int *local_30;
  float local_2c;
  float local_28;
  int *local_24;
  undefined4 *local_20;
  float local_1c;
  float local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (in_ECX[0x106] == 0) {
    uVar10 = 0;
  }
  else {
    iVar5 = in_ECX[0x13];
    iVar2 = FUN_0056a08c();
    fVar12 = (float10)FUN_004ef93d(*(undefined4 *)(iVar5 + 0x3a8),*(undefined4 *)(iVar5 + 0x3a4));
    local_2c = (float)fVar12;
    local_14 = (**(code **)(*DAT_00c285d4 + 0x74))();
    FUN_0057bbd3(0x2000000);
    local_28 = (float)(**(code **)(*in_ECX + 0x34))();
    (**(code **)(*DAT_00c285d4 + 0x38))(local_28,local_2c,local_14,local_38);
    local_2c = 0.0;
    local_20 = *(undefined4 **)(local_14 + 4);
    local_10 = (int *)0x0;
    local_8 = (int *)0x0;
    local_28 = 9.9998e+09;
    for (; local_20 != *(undefined4 **)(local_14 + 8); local_20 = local_20 + 1) {
      local_8 = (int *)*local_20;
      iVar3 = (**(code **)(*(int *)local_8[0x13] + 0xc))();
      if ((iVar3 != 0x9493) && (local_8 != in_ECX)) {
        if (iVar2 == 1) {
          local_1c = (float)(**(code **)(*(int *)local_8[0x13] + 0x1c))();
          if ((local_1c == *(float *)(iVar5 + 0x350)) || (local_1c == *(float *)(iVar5 + 0x364))) {
            local_24 = (int *)(**(code **)(*local_8 + 0x34))();
            (**(code **)(*in_ECX + 0x34))();
            fVar12 = (float10)FUN_004dd28c();
            local_24 = (int *)(float)fVar12;
            fVar12 = (float10)(**(code **)(*local_8 + 0x44))();
            fVar12 = fVar12 + (float10)*(float *)(iVar5 + 0x3a8);
            if ((float10)(float)local_24 <= fVar12 * fVar12) {
              piVar4 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(4);
              if (local_1c == *(float *)(iVar5 + 0x350)) {
                iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0xc))();
                if (iVar5 == 0x9497) {
                  piVar6 = (int *)(**(code **)(*piVar4 + 0xe8))();
                  fVar7 = (float)(**(code **)(*piVar6 + 0x1c))();
                  bVar11 = fVar7 == local_1c;
LAB_0056be8b:
                  if (((bVar11) && ((int *)piVar4[0x13] != (int *)0x0)) &&
                     (iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar5 == 0x9497)) {
                    FUN_005b33b5(1);
                  }
                }
              }
              else {
                piVar4 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(5);
                fVar7 = local_1c;
                if ((local_1c == *(float *)(iVar5 + 0x364)) &&
                   (iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar5 == 0x9497)) {
                  piVar6 = (int *)(**(code **)(*piVar4 + 0xe8))();
                  fVar8 = (float)(**(code **)(*piVar6 + 0x1c))();
                  bVar11 = fVar8 == fVar7;
                  goto LAB_0056be8b;
                }
              }
              FUN_005b9275();
              goto LAB_0056beb2;
            }
          }
        }
        else {
          local_c = (int *)(**(code **)(*local_8 + 0x24))(0xc4a4,0xc4a4);
          if (((local_c != (int *)0x0) &&
              (local_24 = (int *)thunk_FUN_004202ba(), local_24 != (int *)0x0)) &&
             ((iVar3 = (**(code **)(*local_24 + 0x74))(), iVar3 == 0 ||
              (iVar3 = (**(code **)(*local_24 + 0x74))(), iVar3 == in_ECX[0x163])))) {
            local_1c = (float)(**(code **)(*local_8 + 0x34))();
            (**(code **)(*in_ECX + 0x34))();
            fVar12 = (float10)FUN_004dd28c();
            local_18 = (float)fVar12;
            fVar12 = (float10)(**(code **)(*local_8 + 0x44))();
            local_1c = (float)fVar12;
            fVar12 = fVar12 + (float10)*(float *)(iVar5 + 0x3a4);
            if (((float10)local_18 <= fVar12 * fVar12) &&
               (cVar1 = (**(code **)(*local_c + 200))(), cVar1 == '\0')) {
              fVar12 = (float10)(**(code **)(*local_c + 0x1c))();
              local_30 = (int *)(float)fVar12;
              fVar12 = (float10)(**(code **)(*local_c + 0x14))();
              if (fVar12 < (float10)(float)local_30 == (fVar12 == (float10)(float)local_30)) {
                if (((local_24 != (int *)0x11c) && (local_24[-0x34] != 0)) &&
                   (iVar3 = (**(code **)(*(int *)(local_24[-0x34] + 0x200) + 0x78))(), iVar3 == 1))
                {
                  fVar12 = (float10)(**(code **)(*local_c + 0x1c))();
                  local_30 = (int *)(float)fVar12;
                  fVar12 = (float10)(**(code **)(*local_c + 0x2c))();
                  if ((float10)(float)local_30 <= fVar12) goto LAB_0056be46;
                }
                if (((local_18 < local_28) || (local_10 == (int *)0x0)) &&
                   ((local_10 == (int *)0x0 || (local_1c <= local_2c)))) {
                  local_28 = local_18;
                  local_2c = local_1c;
                  local_10 = local_c;
                }
              }
            }
          }
        }
      }
LAB_0056be46:
    }
    if (local_10 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      (**(code **)(*local_10 + 0x24))(*(undefined4 *)(iVar5 + 0x398));
      piVar4 = local_10;
      fVar12 = (float10)(**(code **)(*local_10 + 0x2c))();
      local_2c = (float)fVar12;
      fVar12 = (float10)(**(code **)(*piVar4 + 0x1c))();
      local_30 = (int *)(float)(fVar12 - (float10)local_2c);
      fVar12 = (float10)(**(code **)(*piVar4 + 0x14))();
      in_ECX[0x8d] = (int)(float)((float10)(float)local_30 / (fVar12 - (float10)local_2c));
      iVar5 = *(int *)(DAT_00c1c248 + 0xa1c);
      iVar2 = thunk_FUN_00473420();
      if (((iVar5 != 0) || (iVar2 != 0)) && (local_8 != (int *)0x0)) {
        piVar4 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
        local_30 = (int *)0x0;
        iVar2 = (**(code **)(*piVar4 + 8))(0xc49c);
        if (iVar2 == 0) {
          piVar4 = local_30;
        }
        if (((float)in_ECX[0x17d] < 0.0) && (iVar5 != 0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"beginRepair");
          thunk_FUN_00425b6f(local_54,in_ECX[0x106]);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          if (piVar4 != (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"repair_status");
            puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0xe0))();
            thunk_FUN_00424f53(local_54,*puVar9);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"vehicle_type");
          piVar4 = local_8;
          uVar10 = (**(code **)(*(int *)local_8[0x13] + 0x14))();
          thunk_FUN_00424e06(local_54,uVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(0xc4c5);
          if (((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x14))(), cVar1 != '\0'))
             && (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(), piVar4 != (int *)0x0)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"vehicle_player");
            uVar10 = (**(code **)(*piVar4 + 0x44))();
            thunk_FUN_00424f53(local_54,uVar10);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          }
          thunk_FUN_00424cfc();
        }
        in_ECX[0x17d] = in_ECX[0x17b];
      }
LAB_0056beb2:
      uVar10 = 1;
    }
  }
  return uVar10;
}


