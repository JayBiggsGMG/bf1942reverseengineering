/*
 * Program: BF1942_r.exe
 * Function: FUN_00744eaa
 * Entry: 00744eaa
 * Naming: address-based
 */


void FUN_00744eaa(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  *in_ECX = &PTR_LAB_00b875d8;
  local_8 = *(int *)in_ECX[3];
  if ((int *)local_8 != (int *)in_ECX[3]) {
    do {
      piVar1 = *(int **)(local_8 + 0x28);
      FUN_0076ccb4();
      if ((int *)in_ECX[8] != (int *)0x0) {
        iVar3 = *(int *)in_ECX[8];
        uVar2 = (**(code **)(*piVar1 + 0xc))();
        iVar3 = (**(code **)(iVar3 + 0x138))(in_ECX[8],uVar2);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"Engine\\RendDX8\\DX8ShaderManager.cpp");
          iVar3 = FUN_006018db(0,local_28,0x3f,local_44);
          local_c = *(int *)in_ECX[8];
          uVar2 = (**(code **)(*piVar1 + 0xc))();
          uVar2 = (**(code **)(local_c + 0x138))(in_ECX[8],uVar2);
          uVar2 = FUN_004b299a(uVar2);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar2);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          pbVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        DAT_00c74f68 = DAT_00c74f68 + -1;
      }
      FUN_007433e7();
    } while (local_8 != in_ECX[3]);
  }
  local_8 = *(int *)in_ECX[6];
  if ((int *)local_8 != (int *)in_ECX[6]) {
    do {
      piVar1 = *(int **)(local_8 + 0x28);
      FUN_0076cbcc();
      if ((int *)in_ECX[8] != (int *)0x0) {
        iVar3 = *(int *)in_ECX[8];
        uVar2 = (**(code **)(*piVar1 + 0xc))();
        iVar3 = (**(code **)(iVar3 + 0x168))(in_ECX[8],uVar2);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"Engine\\RendDX8\\DX8ShaderManager.cpp");
          iVar3 = FUN_006018db(0,local_44,0x4a,local_28);
          local_c = *(int *)in_ECX[8];
          uVar2 = (**(code **)(*piVar1 + 0xc))();
          uVar2 = (**(code **)(local_c + 0x168))(in_ECX[8],uVar2);
          uVar2 = FUN_004b299a(uVar2);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar2);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          pbVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
        DAT_00c74f6c = DAT_00c74f6c + -1;
      }
      FUN_007434fa();
    } while (local_8 != in_ECX[6]);
  }
  piVar1 = (int *)in_ECX[8];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[8] = 0;
  }
  FUN_00744991();
  FUN_00744966();
  return;
}


