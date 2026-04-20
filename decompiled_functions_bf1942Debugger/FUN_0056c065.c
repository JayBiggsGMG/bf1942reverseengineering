/*
 * Program: BF1942_r.exe
 * Function: FUN_0056c065
 * Entry: 0056c065
 * Naming: address-based
 */


uint FUN_0056c065(void)

{
  float fVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 extraout_var;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  float10 fVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [8];
  int *local_18;
  float local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  if (in_ECX[0x106] != 0) {
    piVar5 = (int *)in_ECX[0x13];
    local_10 = (**(code **)(*piVar5 + 0x1c))();
    piVar3 = (int *)(**(code **)(*DAT_00c285d4 + 0x74))();
    local_18 = piVar3;
    FUN_0057bbd3(0x2000000);
    local_c = (int *)(**(code **)(*in_ECX + 0x34))();
    (**(code **)(*DAT_00c285d4 + 0x38))(local_c,piVar5[0xeb],piVar3,local_20);
    local_c = *(int **)((int)piVar3 + 4);
    for (; local_c != *(int **)((int)piVar3 + 8); local_c = local_c + 1) {
      piVar3 = (int *)*local_c;
      if ((piVar3 != in_ECX) &&
         (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))(), iVar4 == local_10)) {
        local_8 = (int *)(**(code **)(*piVar3 + 0x34))();
        (**(code **)(*in_ECX + 0x34))();
        fVar9 = (float10)FUN_004dd28c();
        if ((fVar9 <= (float10)(float)piVar5[0xeb] * (float10)(float)piVar5[0xeb]) &&
           ((local_8 = (int *)(**(code **)(*piVar3 + 0x24))(0xc4a4,0xc4a4), local_8 != (int *)0x0 &&
            (cVar2 = (**(code **)(*local_8 + 200))(), cVar2 == '\0')))) {
          fVar9 = (float10)(**(code **)(*local_8 + 0x1c))();
          local_14 = (float)fVar9;
          fVar9 = (float10)(**(code **)(*local_8 + 0x14))();
          if (fVar9 < (float10)local_14 == (fVar9 == (float10)local_14)) {
            (**(code **)(*piVar3 + 0xd0))(-(float)piVar5[0xe4]);
            piVar5 = local_8;
            fVar9 = (float10)(**(code **)(*local_8 + 0x1c))();
            local_18 = (int *)(float)fVar9;
            fVar9 = (float10)(**(code **)(*piVar5 + 0x14))();
            in_ECX[0x8b] = (int)(float)((float10)(float)local_18 / fVar9);
            fVar1 = *(float *)(DAT_00c1c248 + 0xa1c);
            local_14 = fVar1;
            iVar4 = thunk_FUN_00473420();
            if ((fVar1 == 0.0) && (iVar8 = 0, iVar4 == 0)) goto LAB_0056c31c;
            piVar5 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
            local_18 = (int *)0x0;
            iVar4 = (**(code **)(*piVar5 + 8))(0xc49c);
            if (iVar4 == 0) {
              piVar5 = local_18;
            }
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(0xc4c5);
            local_c = (int *)0x0;
            if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x14))(), cVar2 != '\0'))
            {
              local_c = (int *)(**(code **)(*piVar3 + 0xc))();
            }
            if ((0.0 <= (float)in_ECX[0x17c]) || (local_14 == 0.0)) goto LAB_0056c310;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"beginMedPack");
            thunk_FUN_00425b6f(local_3c,in_ECX[0x106]);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            if (piVar5 != (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"medpack_status");
              puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0xe0))();
              thunk_FUN_00424f53(local_3c,*puVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
            }
            piVar5 = local_c;
            if (local_c == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"(unknown)");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"healed_player");
              thunk_FUN_00424e06(local_3c,local_58);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              goto LAB_0056c300;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"healed_player");
            uVar7 = (**(code **)(*piVar5 + 0x44))();
            thunk_FUN_00424f53(local_3c,uVar7);
            this = local_3c;
            goto LAB_0056c303;
          }
        }
      }
      piVar3 = local_18;
    }
    piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(0xc4a4,0xc4a4);
    in_EAX = 0;
    if ((piVar3 != (int *)0x0) && (in_EAX = (**(code **)(*piVar3 + 200))(), (char)in_EAX == '\0')) {
      fVar9 = (float10)(**(code **)(*piVar3 + 0x1c))();
      local_18 = (int *)(float)fVar9;
      fVar10 = (float10)(**(code **)(*piVar3 + 0x14))();
      fVar9 = (float10)(float)local_18;
      in_EAX = CONCAT22(extraout_var,
                        (ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10 |
                        (ushort)(fVar10 == fVar9) << 0xe);
      if (fVar10 < fVar9 == (fVar10 == fVar9)) {
        (**(code **)(*in_ECX + 0xd0))(-(float)piVar5[0xe5]);
        fVar9 = (float10)(**(code **)(*piVar3 + 0x1c))();
        local_18 = (int *)(float)fVar9;
        fVar9 = (float10)(**(code **)(*piVar3 + 0x14))();
        in_ECX[0x8b] = (int)(float)((float10)(float)local_18 / fVar9);
        iVar8 = DAT_00c1c248;
        if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
          piVar5 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
          local_18 = (int *)0x0;
          iVar4 = (**(code **)(*piVar5 + 8))(0xc49c);
          if (iVar4 == 0) {
            piVar5 = local_18;
          }
          if ((float)in_ECX[0x17c] < 0.0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"beginMedPack");
            thunk_FUN_00425b6f(local_58,in_ECX[0x106]);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
            if (piVar5 != (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"medpack_status");
              puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0xe0))();
              thunk_FUN_00424f53(local_58,*puVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"healed_player");
            uVar7 = (**(code **)(*(int *)in_ECX[0x106] + 0x44))();
            thunk_FUN_00424f53(local_58,uVar7);
LAB_0056c300:
            this = local_58;
LAB_0056c303:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
            thunk_FUN_00424cfc();
          }
LAB_0056c310:
          in_ECX[0x17c] = in_ECX[0x17b];
          iVar8 = in_ECX[0x17b];
        }
LAB_0056c31c:
        return CONCAT31((int3)((uint)iVar8 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


