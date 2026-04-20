/*
 * Program: BF1942_r.exe
 * Function: FUN_006f17fb
 * Entry: 006f17fb
 * Naming: address-based
 */


void FUN_006f17fb(float param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 uVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  double local_14;
  int *local_c;
  undefined4 *local_8;
  
  fVar10 = (float10)FUN_00602944();
  local_14 = (double)fVar10;
  if (*(int *)(in_ECX + 0x34) != 0) {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x38) + 0xc))();
    if (cVar2 == '\0') {
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x34) + 0x14))(*(undefined4 *)(in_ECX + 0x38));
    FUN_006f041c();
    FUN_006f0456();
  }
  FUN_006f07ab();
  FUN_006f16b1(param_1);
  uVar3 = (**(code **)(*(int *)(in_ECX + 4) + 0x18))();
  if (*(uint *)(in_ECX + 0x3c) < uVar3) {
    uVar11 = 0;
    iVar4 = (**(code **)(*(int *)(in_ECX + 4) + 0x18))(0);
    FUN_006f0c63(iVar4 - *(int *)(in_ECX + 0x3c),uVar11);
  }
  local_8 = *(undefined4 **)(in_ECX + 0x10);
  if (local_8 != (undefined4 *)0x0) goto LAB_006f1930;
  do {
    if (local_8 == *(undefined4 **)(in_ECX + 0x10)) {
LAB_006f19e7:
      FUN_006f07f3();
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
      return;
    }
    puVar9 = local_8 + 2;
    cVar2 = (**(code **)(*(int *)*puVar9 + 0x38))();
    if (cVar2 != '\0') {
      local_c = (int *)*puVar9;
      iVar5 = (**(code **)(*(int *)(in_ECX + 4) + 0x18))();
      iVar4 = *(int *)(in_ECX + 0x3c);
      iVar6 = (**(code **)(*local_c + 0x30))();
      iVar6 = (iVar5 - iVar4) + iVar6;
      if ((0 < iVar6) && (cVar2 = FUN_006f0c63(iVar6,puVar9), cVar2 == '\0')) goto LAB_006f19e7;
      cVar2 = (**(code **)(*(int *)*puVar9 + 0x34))();
      if (cVar2 != '\0') {
        uVar11 = (**(code **)(*(int *)*puVar9 + 0x10))();
        FUN_006ee54c(uVar11);
        piVar1 = *(int **)(in_ECX + 0x38);
        if (piVar1 == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"Engine\\IoResource\\ResourceManager.cpp");
          piVar1 = (int *)local_8[2];
          iVar4 = FUN_006018db(0,local_4c,0xa7,local_30);
          pcVar12 = "\"";
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar1 + 0x2c))();
          pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"Error starting async load of resource \"");
          pbVar8 = std::operator<<(pbVar8,pbVar7);
          std::operator<<(pbVar8,pcVar12);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          goto LAB_006f19e7;
        }
        cVar2 = (**(code **)(*piVar1 + 0xc))();
        if (cVar2 == '\0') {
          FUN_006f0439(local_8[2]);
          if (*(undefined4 **)(in_ECX + 0x34) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(in_ECX + 0x34))();
          }
          goto LAB_006f19e7;
        }
        (**(code **)(*(int *)*puVar9 + 0x14))(*(int *)(in_ECX + 0x38));
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
        iVar4 = (**(code **)(*(int *)*puVar9 + 0x30))();
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + iVar4;
        fVar10 = (float10)FUN_00602944();
        if ((float10)param_1 <= fVar10 - (float10)local_14) goto LAB_006f19e7;
      }
    }
LAB_006f1930:
    local_8 = (undefined4 *)*local_8;
  } while( true );
}


