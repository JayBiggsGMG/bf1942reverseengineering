/*
 * Program: BF1942_r.exe
 * Function: FUN_0084a898
 * Entry: 0084a898
 * Naming: address-based
 */


void FUN_0084a898(undefined **param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  piVar1 = (int *)param_1;
  uVar3 = (**(code **)((int)*param_1 + 0xcc))();
  iVar4 = FUN_007f13a4(uVar3);
  if ((iVar4 == 0) || (iVar4 == -0x24)) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(iVar4 + 0x2c);
  }
  if (((iVar4 != 0) && (local_c != 0)) &&
     (iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(), iVar4 != 0)) {
    local_10 = thunk_FUN_0046e067();
    piVar5 = (int *)FUN_007f13a4(param_2);
    if ((piVar5 == (int *)0x0) || (piVar5 + 9 == (int *)0x0)) {
      param_1 = (undefined **)0x0;
    }
    else {
      param_1 = (undefined **)piVar5[9];
    }
    if ((piVar5 != (int *)0x0) && (param_1 != (undefined **)0x0)) {
      iVar4 = *DAT_00d35248;
      local_8 = DAT_00d35248;
      uVar3 = (**(code **)(*piVar1 + 0xd4))(1);
      piVar6 = (int *)(**(code **)(iVar4 + 0xdc))(uVar3);
      if (piVar6 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_60,"infoGrid");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIBotBehaviour\\BBAvoid.cpp");
        local_8 = (int *)FUN_006018db(3,local_44,0x305,local_60);
        iVar4 = (**(code **)(*piVar1 + 0xd4))();
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_8 + 0x10),"Grid missing for bot side: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      }
      FUN_004daa00(0);
      (**(code **)((int)*param_1 + 0x20))();
      fVar10 = (float10)FUN_0068e1b9();
      local_8 = (int *)(float)fVar10;
      param_1 = (undefined **)(**(code **)(*piVar5 + 0x18))();
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x18))();
      local_14 = *(undefined4 *)((int)param_1 + 8);
      local_18 = *puVar7;
      fVar10 = (float10)FUN_00833d09();
      param_1 = &PTR_FUN_00ba9eb8;
      (**(code **)(*piVar6 + 0x14))
                (&local_18,(float)(fVar10 * (float10)5.0 + (float10)(float)local_8),local_28,
                 &param_1);
      (**(code **)(*piVar1 + 0x11c))(param_2);
      for (; param_1 = (undefined **)local_24, local_24 != local_20; local_24 = local_24 + 1) {
        iVar4 = FUN_007f13a4(*local_24);
        if ((iVar4 == 0) || (iVar4 == -0x24)) {
          param_2 = (int *)0x0;
        }
        else {
          param_2 = *(int **)(iVar4 + 0x2c);
        }
        if ((iVar4 != 0) && ((param_2 != (int *)0x0 || ((*(uint *)(iVar4 + 4) >> 6 & 1) != 0)))) {
          cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0xb4))();
          if (cVar2 != '\0') {
            uVar3 = (**(code **)(*piVar1 + 0xd4))();
            iVar8 = FUN_00833ce2(uVar3);
            iVar9 = (**(code **)(*piVar1 + 0xcc))();
            local_24 = param_1;
            if (iVar8 == iVar9) goto LAB_0084ab3b;
          }
          iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))();
          local_24 = param_1;
          if (((iVar4 != 0) && (iVar4 = thunk_FUN_0046e067(), local_24 = param_1, iVar4 != 0)) &&
             (iVar4 != local_10)) {
            if (param_2 == (int *)0x0) {
              fVar10 = (float10)0;
            }
            else {
              (**(code **)(*param_2 + 0x10))();
              fVar10 = (float10)thunk_FUN_00428c37();
              fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
            }
            param_2 = (int *)(float)fVar10;
            fVar10 = (float10)(**(code **)(*DAT_00d34f44 + 0x88))();
            local_24 = param_1;
            if ((float10)(float)param_2 < fVar10) {
              (**(code **)(*piVar1 + 0x11c))(*param_1);
            }
          }
        }
LAB_0084ab3b:
      }
      FUN_004dd382();
    }
  }
  return;
}


