/*
 * Program: BF1942_r.exe
 * Function: FUN_0089d208
 * Entry: 0089d208
 * Naming: address-based
 */


void FUN_0089d208(double *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  double local_30;
  undefined8 local_28;
  double local_20;
  double local_18;
  undefined4 *local_10;
  int local_c;
  char local_5;
  
  piVar2 = DAT_00d35240;
  local_c = in_ECX;
  fVar7 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  local_20 = (double)(fVar7 + (float10)*param_1);
LAB_0089d374:
  iVar5 = FUN_0089899f();
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)**(int **)(*(int *)(in_ECX + 0x14) + 4);
    local_10 = puVar6;
    FUN_0089bade();
    iVar5 = FUN_0089899f();
    if ((iVar5 != 0) && ((uint)puVar6[3] < *(uint *)(**(int **)(*(int *)(in_ECX + 0x14) + 4) + 0xc))
       ) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,
                 "m_pathfindingInactiveQueue->empty() || m_pathfindingInactiveQueue->top()->m_pathfindingPriority <= botInfo->m_pathfindingPriority"
                );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AI\\BotManager.cpp");
      FUN_006018db(3,local_4c,0x73c,local_68);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    }
    fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
    local_28 = (double)fVar7;
    uVar4 = (**(code **)(*(int *)*puVar6 + 0xcc))();
    iVar5 = FUN_007f13a4(uVar4);
    if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) >> 2 & 1) != 0)) {
      local_18 = 0.0;
      cVar3 = (**(code **)(*(int *)*puVar6 + 0x24))(&local_18,(int)&param_1 + 3,&local_5);
      if (cVar3 != '\0') {
        if (param_1._3_1_ != '\0') {
          fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
          *(double *)(puVar6 + 0x14) = (double)(fVar7 - (float10)local_28);
          *(undefined1 *)(puVar6 + 5) = 1;
          FUN_0089a6b2(*(undefined4 *)(in_ECX + 0x1c),&local_10);
          puVar6[3] = 0;
          goto LAB_0089d374;
        }
        if (local_5 != '\0') {
          *(undefined1 *)((int)puVar6 + 0x49) = 1;
          iVar5 = (**(code **)(*(int *)*puVar6 + 8))();
          if (iVar5 == 0) {
            iVar5 = *(int *)(in_ECX + 0x84);
          }
          else if (iVar5 == 1) {
            iVar5 = *(int *)(in_ECX + 0x88);
          }
          else {
            if (iVar5 != 2) goto LAB_0089d374;
            iVar5 = *(int *)(in_ECX + 0x8c);
          }
          puVar6[3] = puVar6[3] + iVar5;
          goto LAB_0089d374;
        }
      }
      puVar6[3] = 0;
      *(undefined1 *)(puVar6 + 5) = 0;
    }
    goto LAB_0089d374;
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
    if ((float10)0.0 <= (float10)local_20 - fVar7) {
      local_30 = (double)((float10)local_20 - fVar7);
      puVar6 = (undefined4 *)0x0;
      if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1c);
      }
      if (puVar6 != *(undefined4 **)(local_c + 0x1c)) {
        do {
          puVar1 = (undefined4 *)puVar6[2];
          cVar3 = (**(code **)(*(int *)*puVar1 + 0xb8))();
          if (cVar3 == '\0') {
            fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
            local_18 = (double)fVar7;
            cVar3 = (**(code **)(*(int *)*puVar1 + 0x24))(&local_30,(int)&param_1 + 3,0);
            if (cVar3 == '\0') {
              fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
              *(undefined1 *)(puVar1 + 0x12) = 0;
              *(double *)(puVar1 + 0x14) =
                   (double)((fVar7 - (float10)local_18) + (float10)*(double *)(puVar1 + 0x14));
            }
            else {
              fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
              *(double *)(puVar1 + 0x14) =
                   (double)((fVar7 - (float10)local_18) + (float10)*(double *)(puVar1 + 0x14));
              if (param_1._3_1_ != '\0') {
                puVar6 = (undefined4 *)*puVar6;
                goto LAB_0089d47b;
              }
              *(undefined1 *)(puVar1 + 0x12) = 1;
            }
            puVar1[3] = 0;
            *(undefined1 *)(puVar1 + 5) = 0;
            puVar6 = (undefined4 *)FUN_00899dc8((int)&local_28 + 4,puVar6);
            puVar6 = (undefined4 *)*puVar6;
            fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
            if ((float10)local_20 < fVar7) {
              return;
            }
            local_30 = (double)((float10)local_20 - fVar7);
          }
          else {
            puVar6 = (undefined4 *)FUN_00899dc8(&local_10,puVar6);
            puVar6 = (undefined4 *)*puVar6;
            *(undefined1 *)(puVar1 + 5) = 0;
            puVar1[3] = 0;
          }
LAB_0089d47b:
        } while (puVar6 != *(undefined4 **)(local_c + 0x1c));
      }
    }
  }
  return;
}


