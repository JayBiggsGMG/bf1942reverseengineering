/*
 * Program: BF1942_r.exe
 * Function: FUN_00752156
 * Entry: 00752156
 * Naming: address-based
 */


void FUN_00752156(uint param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if ((param_2 == (int *)0x0) || (iVar1 = (**(code **)(*param_2 + 0xc))(), iVar1 != -0x1444e706)) {
    iVar1 = *(int *)(in_ECX + 0x18) + param_1 * 0x10;
    piVar2 = *(int **)(iVar1 + 0x24);
    if (piVar2 != *(int **)(iVar1 + 0x28)) {
      do {
        FUN_00697d53();
        (**(code **)(*DAT_00c549c4 + 0x88))(4,piVar2[1] * param_3 * 3 + *piVar2,piVar2[1]);
        piVar2 = piVar2 + 10;
      } while (piVar2 != *(int **)(*(int *)(in_ECX + 0x18) + 0x28 + param_1 * 0x10));
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))(0xebbb18fa);
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"replaceShaderContext != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\GeomBase\\TreeMesh.cpp");
      FUN_006018db(3,local_40,0x183,local_24);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    local_8 = param_1 * 0x10;
    iVar1 = local_8 + *(int *)(in_ECX + 0x18);
    piVar5 = *(int **)(iVar1 + 0x24);
    if (piVar5 != *(int **)(iVar1 + 0x28)) {
      do {
        FUN_00697d53();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        if (piVar3 == (int *)0x0) {
          (**(code **)(*DAT_00c549c4 + 0x88))(4,piVar5[1] * param_3 * 3 + *piVar5,piVar5[1]);
        }
        else {
          param_1 = 0;
          iVar1 = (**(code **)(*piVar3 + 0xc))();
          if (iVar1 != 0) {
            do {
              (**(code **)(*piVar3 + 0x10))(param_1);
              (**(code **)(*DAT_00c549c4 + 0x88))(4,piVar5[1] * param_3 * 3 + *piVar5,piVar5[1]);
              (**(code **)(*piVar3 + 0x14))(param_1);
              param_1 = param_1 + 1;
              uVar4 = (**(code **)(*piVar3 + 0xc))();
            } while (param_1 < uVar4);
          }
        }
        piVar5 = piVar5 + 10;
      } while (piVar5 != *(int **)(*(int *)(in_ECX + 0x18) + 0x28 + local_8));
    }
  }
  return;
}


