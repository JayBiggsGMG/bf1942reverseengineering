/*
 * Program: BF1942_r.exe
 * Function: FUN_008af2ce
 * Entry: 008af2ce
 * Naming: address-based
 */


void FUN_008af2ce(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *in_ECX;
  float10 fVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  float local_c;
  float local_8;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_00bb09bc;
    puVar1[1] = in_ECX;
  }
  iVar2 = FUN_008af156();
  in_ECX[4] = iVar2;
  FUN_005b3a4e(iVar2);
  iVar2 = *(int *)(in_ECX[5] + 0x4c);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"pTemplate != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIKnowledge\\WeaponFireArm.cpp");
    iVar3 = FUN_006018db(3,local_48,0x39,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "FireArmBundle lacks firearms.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  if (*(char *)(in_ECX[3] + 2) == '\0') {
    piVar4 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(iVar2 + 0x2dc);
    local_10 = *(undefined4 *)(iVar2 + 0x4e4);
    if (piVar4 == (int *)0x0) {
      iVar2 = -1;
      local_c = 0.0;
      local_8 = 0.0;
    }
    else {
      (**(code **)(*piVar4 + 0x2c))();
      piVar5 = (int *)FUN_008af1cc();
      (**(code **)(*piVar5 + 0x10))();
      FUN_005b9663();
      piVar6 = (int *)(**(code **)(*piVar5 + 0x24))(0xc422,0xc422);
      if (piVar6 == (int *)0x0) {
        fVar9 = (float10)1;
      }
      else {
        fVar9 = (float10)(**(code **)(*piVar6 + 0xa0))();
      }
      local_8 = (float)fVar9;
      FUN_0057b67e(0);
      fVar10 = (float10)(**(code **)(*piVar5 + 0x44))();
      fVar9 = (float10)local_8;
      local_8 = (float)piVar4[0x86];
      iVar2 = piVar5[0x40];
      local_c = (float)(((float10)(float)piVar4[0x33] / fVar9) * (float10)3.1415927 * fVar10 *
                       fVar10);
      (**(code **)(*piVar5 + 0x14))();
    }
    iVar3 = (**(code **)(*in_ECX + 0x28))();
    iVar7 = (**(code **)(*in_ECX + 0x24))();
    iVar3 = iVar3 * iVar7;
    uVar8 = (**(code **)(*in_ECX + 0x24))(iVar3);
    FUN_007fecf8(local_c,local_8,local_10,iVar2,uVar8,iVar3);
  }
  return;
}


