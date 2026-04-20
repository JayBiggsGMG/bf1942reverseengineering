/*
 * Program: BF1942_r.exe
 * Function: FUN_0089cfc2
 * Entry: 0089cfc2
 * Naming: address-based
 */


void FUN_0089cfc2(double *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  double local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  undefined8 local_c;
  
  fVar8 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  local_30 = (double)(fVar8 + (float10)*param_1);
  FUN_0089b91b(0,0);
  local_18 = (double)(ulonglong)(uint)local_18;
  local_20 = (double)(ulonglong)(uint)local_20;
  local_28 = (double)(ulonglong)(uint)local_28;
  local_10 = 0;
  while( true ) {
    iVar5 = *(int *)(in_ECX + 0x10);
    iVar4 = FUN_0089899f();
    if ((iVar4 == 0) || (1 < local_10)) break;
    puVar2 = (undefined4 *)**(undefined4 **)(iVar5 + 4);
    local_c = (double)CONCAT44(puVar2,(undefined4)local_c);
    FUN_0089bb38();
    piVar1 = (int *)*puVar2;
    uVar3 = (**(code **)(*piVar1 + 0xcc))();
    iVar5 = FUN_007f13a4(uVar3);
    if (iVar5 != 0) {
      iVar5 = (**(code **)(*piVar1 + 8))();
      if (iVar5 == 0) {
        local_18 = (double)CONCAT44(local_18._4_4_ + 1,(uint)local_18);
      }
      else if (iVar5 == 1) {
        local_20 = (double)CONCAT44(local_20._4_4_ + 1,(uint)local_20);
      }
      else if (iVar5 == 2) {
        local_28 = (double)CONCAT44(local_28._4_4_ + 1,(uint)local_28);
      }
      FUN_0089b9ff((int)&local_c + 4);
      iVar5 = *(int *)(in_ECX + 0x10);
      iVar4 = FUN_0089899f();
      if ((iVar4 != 0) &&
         (*(uint *)(local_c._4_4_ + 0x10) < *(uint *)(**(int **)(iVar5 + 4) + 0x10))) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,
                   "m_sensingQueue->empty() || m_sensingQueue->top()->m_sensingPriority <= botInfo->m_sensingPriority"
                  );
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"AI\\BotManager.cpp");
        FUN_006018db(3,local_68,0x6be,local_4c);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      local_10 = local_10 + 1;
    }
  }
  iVar5 = (local_28._4_4_ + local_20._4_4_ + local_18._4_4_) * *(int *)(in_ECX + 200);
  if (iVar5 != 0) {
    local_c = (double)CONCAT44(iVar5,(undefined4)local_c);
    local_18 = (double)iVar5;
    if (iVar5 < 0) {
      local_18 = local_18 + 4294967296.0;
    }
    local_18 = *param_1 / local_18;
    uVar7 = 0;
    iVar5 = FUN_0089899f();
    if (iVar5 != 0) {
      do {
        puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x128) + uVar7 * 4);
        iVar5 = (**(code **)(*(int *)*puVar2 + 8))();
        if (((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) {
          local_c = (double)*(int *)(in_ECX + 200);
          if (*(int *)(in_ECX + 200) < 0) {
            local_c = local_c + 4294967296.0;
          }
          local_c = local_c * local_18;
          if (0.0 < local_c) {
            fVar8 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
            local_28 = (double)fVar8;
            local_20 = local_c * *(double *)(in_ECX + 0xe8);
            (**(code **)(*(int *)*puVar2 + 0x1c))(&local_20);
            local_c = local_c * *(double *)(in_ECX + 0xf0);
            (**(code **)(*(int *)*puVar2 + 0x20))(&local_c);
            fVar8 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
            puVar2[0xb] = puVar2[0xb] + 1;
            puVar2[4] = 0;
            *(double *)(puVar2 + 0x10) =
                 (double)((fVar8 - (float10)local_28) + (float10)*(double *)(puVar2 + 0x10));
          }
        }
        fVar8 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
        if ((float10)local_30 < fVar8) {
          return;
        }
        uVar7 = uVar7 + 1;
        uVar6 = FUN_0089899f();
      } while (uVar7 < uVar6);
    }
  }
  return;
}


