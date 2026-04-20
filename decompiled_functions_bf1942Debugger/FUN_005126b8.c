/*
 * Program: BF1942_r.exe
 * Function: FUN_005126b8
 * Entry: 005126b8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005126b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    float *param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  undefined1 local_44 [12];
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  piVar1 = (int *)param_5;
  if ((_DAT_00c27a50 & 1) == 0) {
    _DAT_00c27a50 = _DAT_00c27a50 | 1;
    _DAT_00c27a4c = 0x759dc150;
  }
  iVar3 = FUN_0056a08c();
  if (iVar3 == 2) {
    local_8 = 0;
    param_5 = (float *)&DAT_00bfc8d8;
    do {
      local_38 = param_5[-1];
      local_c = param_5[1];
      local_10 = *param_5;
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x34))();
      local_2c = local_38 + *pfVar4;
      fStack_28 = local_10 + pfVar4[1];
      fStack_24 = local_c + pfVar4[2];
      local_20 = local_2c;
      local_1c = fStack_28;
      local_18 = fStack_24;
      puVar5 = (undefined4 *)thunk_FUN_0046e4f4(local_44,&local_2c);
      cVar2 = FUN_00512555(param_1,param_2,param_3,*puVar5,puVar5[1],puVar5[2]);
      if (cVar2 != '\0') {
        local_8 = local_8 + 1;
      }
      param_5 = param_5 + 3;
    } while ((int)param_5 < 0xbfc8fc);
    fVar6 = (float10)local_8 * (float10)0.33333334;
  }
  else {
    iVar3 = FUN_0056a08c();
    if (iVar3 == 1) {
      local_8 = 0;
      param_5 = (float *)&DAT_00bfc86c;
      do {
        local_2c = param_5[-1];
        local_18 = param_5[1];
        local_1c = *param_5;
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x34))();
        local_38 = local_2c + *pfVar4;
        fStack_34 = local_1c + pfVar4[1];
        fStack_30 = local_18 + pfVar4[2];
        local_14 = local_38;
        local_10 = fStack_34;
        local_c = fStack_30;
        puVar5 = (undefined4 *)thunk_FUN_0046e4f4(local_44,&local_38);
        cVar2 = FUN_00512555(param_1,param_2,param_3,*puVar5,puVar5[1],puVar5[2]);
        if (cVar2 != '\0') {
          local_8 = local_8 + 1;
        }
        param_5 = param_5 + 3;
      } while ((int)param_5 < 0xbfc8d8);
      fVar6 = (float10)local_8 * (float10)0.11111111;
    }
    else {
      iVar3 = FUN_0056a08c();
      if (iVar3 == 0) {
        local_8 = 0;
        param_5 = (float *)&DAT_00bfc7fc;
        do {
          local_2c = param_5[-1];
          local_18 = param_5[1];
          local_1c = *param_5;
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x34))();
          local_38 = local_2c + *pfVar4;
          fStack_34 = local_1c + pfVar4[1];
          fStack_30 = local_18 + pfVar4[2];
          local_14 = local_38;
          local_10 = fStack_34;
          local_c = fStack_30;
          puVar5 = (undefined4 *)thunk_FUN_0046e4f4(local_44,&local_38);
          cVar2 = FUN_00512555(param_1,param_2,param_3,*puVar5,puVar5[1],puVar5[2]);
          if (cVar2 != '\0') {
            local_8 = local_8 + 1;
          }
          param_5 = param_5 + 3;
        } while ((int)param_5 < 0xbfc868);
        fVar6 = (float10)local_8 * (float10)0.055555556;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_60,"BFMultiPlayer\\ServerGameLogic.cpp");
        iVar3 = FUN_006018db(4,local_60,0x10a2,local_7c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Unknown pose");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        fVar6 = (float10)0.0;
      }
    }
  }
  return fVar6;
}


