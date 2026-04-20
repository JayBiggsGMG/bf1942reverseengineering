/*
 * Program: BF1942_r.exe
 * Function: FUN_00765fb7
 * Entry: 00765fb7
 * Naming: address-based
 */


void FUN_00765fb7(undefined4 *param_1,int param_2,char *param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar1 = (**(code **)(*DAT_00c285d8 + 0x44))();
  if (iVar1 != 0) {
    local_8 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
    piVar2 = (int *)(**(code **)(*local_8 + 0x2c))();
    if (piVar2 != (int *)0x0) {
      local_18 = piVar2;
      FUN_005ea7d6(&local_8);
      uVar3 = 0;
      if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
        uVar3 = **(undefined4 **)(in_ECX + 0x10);
      }
      FUN_005795b1(uVar3,&local_8);
      thunk_FUN_0042aa27();
      thunk_FUN_0042af41();
      if (param_4 != '\0') {
        local_14 = 0;
        local_10 = -1.0;
        local_c = 0;
        fVar4 = (float10)FUN_00761079();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"Engine\\ToolObjectEditor\\CreationModifier.cpp");
        iVar1 = FUN_006018db(0,local_34,0x91,local_50);
        fVar5 = (float)fVar4;
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Offset: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,fVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        local_14 = *param_1;
        local_10 = (float)fVar4 + (float)param_1[1];
        local_c = param_1[2];
        param_1 = &local_14;
      }
      local_60 = *param_1;
      uStack_5c = param_1[1];
      uStack_58 = param_1[2];
      (**(code **)(*piVar2 + 0x40))(local_90);
      (**(code **)(*piVar2 + 0x28))(0x40000,0);
      (**(code **)(*piVar2 + 0x10))();
      if (*param_3 != '\0') {
        FUN_00761246();
      }
      FUN_00723cbe();
      thunk_FUN_0042baab(*(undefined4 *)(param_2 + 4),&local_18);
    }
  }
  return;
}


