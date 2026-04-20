/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5d4a
 * Entry: 006b5d4a
 * Naming: address-based
 */


void FUN_006b5d4a(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  bool bVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  piVar6 = param_1;
  local_8 = *(int *)(in_ECX + 0x78);
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x74) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x74);
  }
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x74)) {
      local_c = in_ECX;
      if (*(char *)(in_ECX + 0x318) == '\0') {
        FUN_006b5795();
      }
      if (piVar6 == (int *)0x0) {
        (**(code **)(*DAT_00c285d4 + 0x5c))(0);
      }
      else if ((*(char *)(in_ECX + 0x318) != '\0') || (local_8 == 0)) {
        iVar2 = thunk_FUN_00494e6c(0x90);
        if (iVar2 == 0) {
          param_1 = (int *)0x0;
        }
        else {
          param_1 = (int *)FUN_006b5310();
        }
        piVar4 = param_1;
        *param_1 = (int)piVar6;
        param_1[2] = 0;
        iVar2 = thunk_FUN_0042029c();
        piVar4[1] = iVar2;
        *(byte *)(piVar4 + 3) = (byte)((uint)piVar6[1] >> 0xc) & 1;
        (**(code **)(*piVar6 + 0x28))(0,0x1000);
        piVar3 = (int *)(**(code **)(*piVar6 + 0x3c))();
        piVar4 = piVar4 + 0x14;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
        piVar4 = (int *)(**(code **)(*piVar6 + 0x70))();
        piVar3 = param_1 + 4;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar3 = piVar3 + 1;
        }
        if ((int *)piVar6[0x14] != (int *)0x0) {
          (**(code **)(*(int *)piVar6[0x14] + 0x80))(piVar6);
        }
        FUN_006b5732(*(undefined4 *)(local_c + 0x74),&param_1);
LAB_006b5f0f:
        FUN_006b5327(piVar6);
      }
      return;
    }
    if (*(int **)puVar1[2] == param_1) {
      FUN_006b55ee((int *)puVar1[2]);
      FUN_006b4cdc(&param_1,puVar1);
      if (*(int *)(in_ECX + 0x78) == local_8) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"mMarkedObjectList.size() != oldSize");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"Engine\\ToolObject\\Editor.cpp");
        FUN_006018db(3,local_28,0x3e3,local_44);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      bVar5 = *(int *)(in_ECX + 0x78) == 0;
      if (!bVar5) {
        piVar4 = (int *)FUN_006b4b0e();
        if (piVar6 == piVar4) {
          iVar2 = 0;
          if (*(int **)(in_ECX + 0x74) != (int *)0x0) {
            iVar2 = **(int **)(in_ECX + 0x74);
          }
          (**(code **)(*DAT_00c285d4 + 0x5c))(**(undefined4 **)(iVar2 + 8));
        }
        bVar5 = *(int *)(in_ECX + 0x78) == 0;
      }
      if (bVar5) {
        (**(code **)(*DAT_00c285d4 + 0x5c))(0);
      }
      piVar6 = (int *)0x0;
      goto LAB_006b5f0f;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


