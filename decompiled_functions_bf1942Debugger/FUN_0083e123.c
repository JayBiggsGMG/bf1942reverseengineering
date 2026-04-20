/*
 * Program: BF1942_r.exe
 * Function: FUN_0083e123
 * Entry: 0083e123
 * Naming: address-based
 */


void FUN_0083e123(float param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int in_ECX;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int local_14;
  char local_10;
  float local_c;
  float *local_8;
  
  local_18 = in_ECX;
  if (*(int *)(in_ECX + 0x10c) != *(int *)(in_ECX + 0x100)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"m_hearingMemCheckQueue.size() == m_hearingMemHelperMap.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_34,0x78f,local_50);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  local_c = param_1;
  if (((float10)3.0 <= fVar8 - (float10)*(float *)(in_ECX + 0x154)) &&
     (piVar4 = (int *)FUN_007f13a4(param_1), piVar4 != (int *)0x0)) {
    if (piVar4 == (int *)0xffffffdc) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar4[0xb];
    }
    if (iVar5 != 0) {
      local_8 = (float *)0x0;
      if (*(undefined4 **)(in_ECX + 0x108) != (undefined4 *)0x0) {
        local_8 = (float *)**(undefined4 **)(in_ECX + 0x108);
      }
      FUN_0083cfdd(&local_14,&local_c);
      if (local_10 != '\0') {
        cVar3 = FUN_0083b85b(param_1,piVar4);
        if (cVar3 == '\0') {
          FUN_00838136(&param_1,local_14);
        }
        else {
          iVar5 = FUN_007fec36(0x18);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            *(undefined4 *)(iVar5 + 0xc) = 0;
          }
          pfVar6 = (float *)FUN_00835f39();
          *pfVar6 = param_1;
          pfVar7 = (float *)(**(code **)(*(int *)piVar4[8] + 0x18))();
          fVar1 = pfVar7[2];
          fVar2 = *pfVar7;
          pfVar6[2] = pfVar7[1];
          pfVar6[1] = fVar2;
          pfVar6[3] = fVar1;
          *(undefined1 *)(pfVar6 + 4) = 1;
          fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))();
          pfVar6[5] = (float)fVar8;
          iVar5 = *piVar4;
          fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))(0x3f000000);
          (**(code **)(iVar5 + 8))((float)fVar8);
          fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))();
          local_c = (float)fVar8;
          iVar5 = *(int *)(local_18 + 0x108);
          local_8 = pfVar6;
          FUN_0083a696(iVar5,&local_c);
          *(undefined4 *)(local_14 + 0x10) = *(undefined4 *)(iVar5 + 4);
          in_ECX = local_18;
        }
      }
      if (*(int *)(in_ECX + 0x10c) != *(int *)(in_ECX + 0x100)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"m_hearingMemCheckQueue.size() == m_hearingMemHelperMap.size()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"AIBot\\BotMain.cpp");
        FUN_006018db(3,local_50,0x7b4,local_34);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
    }
  }
  return;
}


