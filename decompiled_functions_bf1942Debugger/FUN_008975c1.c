/*
 * Program: BF1942_r.exe
 * Function: FUN_008975c1
 * Entry: 008975c1
 * Naming: address-based
 */


void FUN_008975c1(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  undefined4 *local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18 [2];
  int *local_10;
  int local_c;
  uint local_8;
  
  local_1c = 0xffffffff;
  local_18[0] = 0.0;
  local_10 = (int *)FUN_0088fe97();
  piVar8 = param_1;
  local_c = 0;
  local_8 = 0;
  for (piVar7 = (int *)param_1[1]; piVar7 != (int *)piVar8[2]; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      fVar10 = (float10)(**(code **)(*(int *)*piVar7 + 0x1c))(*(undefined4 *)(in_ECX + 0x214));
      local_18[0] = (float)fVar10;
      if (fVar10 <= (float10)0.1) {
        if ((fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) &&
           (cVar2 = FUN_00830e13(*(undefined4 *)(in_ECX + 0x214)), cVar2 == '\0')) {
          iVar3 = FUN_00830e21(*(undefined4 *)(in_ECX + 0x214));
          local_8 = local_8 + iVar3;
        }
      }
      else {
        local_1c = *(undefined4 *)(*piVar7 + 0xec);
        FUN_00890394(local_10,&local_1c);
      }
    }
  }
  FUN_00896ade();
  FUN_00895840();
  piVar7 = local_10;
  if (local_c != 0) {
    local_18[0] = 0.0;
    param_1 = (int *)0x0;
    if ((local_10 != (int *)0x0) && (piVar8 = (int *)*local_10, piVar8 != local_10)) {
      do {
        param_1 = (int *)((int)param_1 + 1);
        iVar3 = FUN_00822c6e();
        if (param_1 == (int *)(iVar3 * 2)) {
          local_18[0] = (float)piVar8[3];
        }
        else {
          iVar3 = FUN_00822c6e();
          if (((int *)(iVar3 * 2) < param_1) && ((float)piVar8[3] < local_18[0] * 0.9)) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != piVar7);
      while (piVar8 != piVar7) {
        iVar3 = piVar8[2];
        FUN_007ff5c1(iVar3);
        param_1 = (int *)FUN_00800727(iVar3);
        if (param_1 != (int *)0x0) {
          cVar2 = FUN_00830e13(*(undefined4 *)(in_ECX + 0x214));
          if (cVar2 == '\0') {
            iVar3 = FUN_00830e21(*(undefined4 *)(in_ECX + 0x214));
            local_8 = local_8 + iVar3;
          }
        }
        puVar4 = (undefined4 *)FUN_0088fc8f(local_18,piVar8);
        piVar7 = local_10;
        piVar8 = (int *)*puVar4;
      }
    }
    if (local_c != 0) {
      if (((*(char *)(in_ECX + 0x25c) == '\0') || (*(char *)(in_ECX + 0x25e) != '\0')) ||
         (local_8 != 0)) {
        uVar1 = *(undefined4 *)(in_ECX + 0x214);
        local_8 = 0;
        FUN_008008a6(0);
        local_20 = uVar1;
        if (piVar7 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)*piVar7;
        }
        for (; piVar8 != piVar7; piVar8 = (int *)*piVar8) {
          iVar3 = piVar8[2];
          FUN_007ff5c1(iVar3);
          param_1 = (int *)FUN_00800727(iVar3);
          if (param_1 != (int *)0x0) {
            FUN_00830e01(0,*(undefined4 *)(in_ECX + 0x214));
            FUN_00896c1d(&param_1);
            local_8 = local_8 + 1;
            uVar6 = FUN_00822c6e();
            if (uVar6 <= local_8) break;
          }
        }
        while ((local_2c != (undefined4 *)0x0 &&
               (param_1 = (int *)(local_28 - (int)local_2c >> 2), param_1 != (int *)0x0))) {
          piVar7 = (int *)*local_2c;
          param_1 = piVar7;
          FUN_00895895();
          iVar3 = (**(code **)(*piVar7 + 0x4c))(1,*(undefined4 *)(in_ECX + 0x214));
          if (iVar3 != 0) {
            FUN_00896c1d(&param_1);
          }
        }
        FUN_008025a4();
      }
      else {
        FUN_00895840();
        if (local_10 == (int *)0x0) {
          param_1 = (int *)0x0;
        }
        else {
          param_1 = (int *)*local_10;
        }
        bVar9 = param_1 == local_10;
        while (!bVar9) {
          iVar3 = param_1[2];
          FUN_007ff5c1(iVar3);
          iVar3 = FUN_00800727(iVar3);
          if ((iVar3 != 0) && (cVar2 = FUN_00830e13(*(undefined4 *)(in_ECX + 0x214)), cVar2 == '\0')
             ) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_38,"AIStrategic\\SAI.cpp");
            iVar3 = *(int *)(iVar3 + 0xec);
            iVar5 = FUN_006018db(0,local_38,0x75d,local_54);
            this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"OF from ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            iVar3 = FUN_00830e21(*(undefined4 *)(in_ECX + 0x214));
            local_8 = local_8 + iVar3;
            if (0 < (int)local_8) break;
          }
          param_1 = (int *)*param_1;
          bVar9 = param_1 == local_10;
        }
      }
    }
  }
  FUN_0088feaf();
  return;
}


