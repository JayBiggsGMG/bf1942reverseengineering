/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0ded
 * Entry: 008f0ded
 * Naming: address-based
 */


void FUN_008f0ded(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 ***pppuVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  int *piVar8;
  undefined1 local_24c [140];
  undefined1 local_1c0 [140];
  char local_134 [256];
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 **local_1c [5];
  uint local_8;
  
  if ((((*(int *)(in_ECX + 0xc) != 0) && (*(int *)(in_ECX + 0x10) != 0)) &&
      (*(int **)(in_ECX + 0x20) != (int *)0x0)) &&
     (((fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1),
       fVar6 < (float10)0.0 == (fVar6 == (float10)0.0) && (*(int **)(in_ECX + 0x24) != (int *)0x0))
      && (fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))(param_1),
         fVar6 < (float10)0.0 == (fVar6 == (float10)0.0))))) {
    if (*(int *)(in_ECX + 0xc) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::reserve
                (local_20,0x400);
      if (*(int *)(in_ECX + 0xc) != 0) {
        FUN_008feafd(param_1,local_134,0x100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_20,local_134);
      }
      pppuVar4 = (undefined4 ***)local_1c[0];
      if (local_8 < 0x10) {
        pppuVar4 = local_1c;
      }
      uVar5 = (**(code **)(*param_1 + 0x8c))(pppuVar4);
      *(undefined4 *)(in_ECX + 0x14) = uVar5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::reserve
                (local_20,0x400);
      if (*(int *)(in_ECX + 0x10) != 0) {
        FUN_008feafd(param_1,local_134,0x100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_20,local_134);
      }
      if (local_8 < 0x10) {
        local_1c[0] = local_1c;
      }
      uVar5 = (**(code **)(*param_1 + 0x8c))(local_1c[0]);
      *(undefined4 *)(in_ECX + 0x18) = uVar5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    thunk_FUN_004aa967(param_3,param_4);
    FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0x14),local_1c0);
    thunk_FUN_004a9cf5(param_3);
    piVar3 = *(int **)(in_ECX + 0x1c);
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
    piVar8 = param_1;
    fVar6 = (float10)(**(code **)(*piVar3 + 0x5c))(param_1,(float)fVar6);
    FUN_008f07e1(param_1,local_34,(float)fVar6,piVar8);
    piVar3 = *(int **)(in_ECX + 0x1c);
    if (*(char *)(in_ECX + 0x28) == '\0') {
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
      piVar8 = param_1;
      fVar6 = (float10)(**(code **)(*piVar3 + 0x5c))(param_1,(float)fVar6);
      fVar6 = (float10)FUN_008f0423(param_1,param_3 + 8,(float)fVar6,piVar8);
      if (*(char *)(in_ECX + 0x29) == '\0') {
        fVar1 = *(float *)(param_3 + 0xc);
        fVar2 = *(float *)(param_3 + 4);
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))(param_1);
        fVar7 = (float10)(fVar1 + fVar2) - fVar7;
      }
      else {
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))();
        fVar7 = (fVar7 + (float10)*(float *)(param_3 + 4)) - (float10)(float)fVar6;
      }
      local_30 = (float)fVar7;
      local_28 = (float)fVar6;
    }
    else {
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))();
      piVar8 = param_1;
      fVar6 = (float10)(**(code **)(*piVar3 + 0x5c))(param_1,(float)fVar6);
      fVar6 = (float10)FUN_008f0423(param_1,param_3 + 8,(float)fVar6,piVar8);
      local_2c = (float)fVar6;
    }
    thunk_FUN_004aa967(param_3,local_34);
    FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0x18),local_24c);
  }
  return;
}


