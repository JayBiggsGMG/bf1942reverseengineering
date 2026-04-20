/*
 * Program: BF1942_r.exe
 * Function: FUN_005b9a8a
 * Entry: 005b9a8a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b9a8a(undefined4 param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *in_ECX;
  float10 fVar8;
  float10 fVar9;
  undefined1 local_68 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  if ((((uint)param_2 & 4) == 0) && (*(char *)((int)in_ECX + 0x125) == '\0')) {
    iVar1 = in_ECX[0x13];
    if ((0.0 < *(float *)(iVar1 + 0x2a8)) &&
       (((int *)in_ECX[0x17] != (int *)0x0 &&
        (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x17] + 8))(0xebc881fa), piVar3 != (int *)0x0))
       )) {
      (**(code **)(*(int *)in_ECX[0x18] + 0x38))();
      fVar8 = (float10)thunk_FUN_00428c37();
      fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
      fVar9 = (float10)FUN_00602944();
      fVar9 = (fVar9 - (float10)(float)in_ECX[0x4e]) * (float10)(float)fVar8 * (float10)20.0;
      fVar2 = (float)fVar8 / *(float *)(iVar1 + 0x2a8);
      if ((float10)fVar2 < fVar9) {
        (**(code **)(*in_ECX + 0x28))(0,0x1000);
        fVar9 = (float10)fVar2;
      }
      local_1c = 0x41200000;
      local_18 = 0x41200000;
      local_14 = (float)fVar9;
      (**(code **)(*piVar3 + 0xc))(&local_1c);
    }
    if ((0.0 < *(float *)(iVar1 + 0x21c)) &&
       (*(float *)(iVar1 + 0x284) < (float)_DAT_00c4d080 - (float)in_ECX[0x4f])) {
      local_24 = *(float *)(iVar1 + 0x21c) * *(float *)(iVar1 + 0x21c);
      param_2 = 0.0;
      if ((int *)in_ECX[0x18] != (int *)0x0) {
        fVar8 = (float10)(**(code **)(*(int *)in_ECX[0x18] + 0xa0))();
        param_2 = (float)fVar8;
      }
      local_8 = (int *)(**(code **)(*in_ECX + 0x34))();
      iVar4 = (**(code **)(*DAT_00c285d4 + 0x74))();
      local_10 = iVar4;
      FUN_0057bbd3(0x2000000);
      (**(code **)(*DAT_00c285d4 + 0x38))(local_8,*(undefined4 *)(iVar1 + 0x21c),iVar4,&local_18);
      local_8 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(in_ECX[0x48]);
      if ((local_8 != (int *)0x0) && (iVar5 = (**(code **)(*local_8 + 0x38))(), iVar5 != 0)) {
        (**(code **)(*local_8 + 0x38))();
        FUN_0057b6bd();
      }
      local_8 = *(int **)(iVar4 + 4);
      for (; local_8 != *(int **)(iVar4 + 8); local_8 = local_8 + 1) {
        piVar3 = (int *)*local_8;
        if (((piVar3 != (int *)0x0) &&
            (iVar4 = (**(code **)(*piVar3 + 0x24))(0xc4a4,0xc4a4), iVar4 != 0)) &&
           (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar4 != 0x9493)) {
          local_c = (int *)piVar3[0x18];
          if (local_c == (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"WorldObjTemplBF\\projectile.cpp");
            iVar4 = FUN_006018db(4,local_5c,0x1d6,local_40);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                            "No physicsNodeComp!");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          }
          else {
            fVar8 = (float10)(**(code **)(*local_c + 0xa0))();
            local_20 = (float)fVar8;
            fVar8 = (float10)(**(code **)(*(int *)in_ECX[0x18] + 0xc4))();
            if (fVar8 == (float10)0.0) {
              fVar8 = (float10)(**(code **)(*local_c + 0xa0))();
              if ((fVar8 < (float10)param_2 == (fVar8 == (float10)param_2)) &&
                 (fVar8 <= (float10)100000.0)) {
                uVar6 = (**(code **)(*piVar3 + 0x34))();
                (**(code **)(*in_ECX + 0x34))();
                pfVar7 = (float *)thunk_FUN_0046e4f4(local_68,uVar6);
                if (*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2] <= local_24) {
                  (**(code **)(*local_c + 0x38))();
                  fVar8 = (float10)thunk_FUN_00428c37();
                  if ((float10)6.25 <= fVar8) goto LAB_005b9d90;
                }
              }
            }
            else if (50000.0 <= local_20) {
              iVar4 = (**(code **)(*piVar3 + 0x34))();
              iVar5 = (**(code **)(*in_ECX + 0x34))();
              fVar8 = (float10)thunk_FUN_004273cc(*(float *)(iVar5 + 4) - *(float *)(iVar4 + 4));
              if (fVar8 <= (float10)*(float *)(iVar1 + 0x21c)) {
LAB_005b9d90:
                FUN_005b99e4();
                return;
              }
            }
          }
        }
        iVar4 = local_10;
      }
    }
  }
  return;
}


