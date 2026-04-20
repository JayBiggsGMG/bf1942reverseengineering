/*
 * Program: BF1942_r.exe
 * Function: FUN_0068934f
 * Entry: 0068934f
 * Naming: address-based
 */


undefined1 FUN_0068934f(undefined1 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [40];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  iVar2 = (**(code **)(*DAT_00c285d4 + 0xc4))();
  local_c = **(int **)(iVar2 + 4);
  local_10 = iVar2;
  if ((int *)local_c != *(int **)(iVar2 + 4)) {
    do {
      piVar4 = *(int **)(local_c + 0x10);
      local_14 = (**(code **)(*piVar4 + 8))(0xc366);
      if (local_14 != 0) {
        iVar3 = thunk_FUN_0042029c();
        fVar1 = *(float *)(*(int *)(iVar3 + 0x4c) + 0x1e4);
        local_8 = (fVar1 + fVar1) - 0.6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,"dummySphere");
        thunk_FUN_0042029c();
        FUN_0057b616();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x24))(0x492fe0fe,0xebc881fa);
        if (piVar4 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x10))();
          local_20 = *pfVar5;
          local_1c = pfVar5[1];
          local_18 = pfVar5[2];
          local_3c = local_18 + local_8;
          local_38 = (local_20 + local_8) / local_20;
          local_34 = (local_1c + local_8) / local_1c;
          local_30 = local_3c / local_18;
          local_2c = local_38;
          local_28 = local_34;
          local_24 = local_30;
          fVar7 = (float10)FUN_004ef93d(local_38,0x3d4ccccd);
          local_2c = (float)fVar7;
          fVar7 = (float10)FUN_004ef93d(local_28,0x3d4ccccd);
          local_28 = (float)fVar7;
          fVar7 = (float10)FUN_004ef93d(local_24,0x3d4ccccd);
          pfVar5 = &local_2c;
          local_24 = (float)fVar7;
          (**(code **)(*piVar4 + 0x10))(pfVar5);
          puVar6 = (undefined4 *)FUN_0063f47f(pfVar5);
          local_50 = *puVar6;
          uStack_4c = puVar6[1];
          uStack_48 = puVar6[2];
          (**(code **)(*piVar4 + 0xc))(&local_50);
          iVar2 = local_10;
        }
        piVar4 = (int *)thunk_FUN_0042029c();
        (**(code **)(*piVar4 + 0x28))(2,0);
      }
      thunk_FUN_0042936f();
    } while (local_c != *(int *)(iVar2 + 4));
  }
  return param_1;
}


