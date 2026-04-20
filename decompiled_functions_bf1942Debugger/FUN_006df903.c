/*
 * Program: BF1942_r.exe
 * Function: FUN_006df903
 * Entry: 006df903
 * Naming: address-based
 */


undefined4 FUN_006df903(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int *in_ECX;
  undefined2 *puVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  (**(code **)(*in_ECX + 0xc))();
  in_ECX[7] = param_3;
  in_ECX[8] = param_4;
  FUN_006df77d(param_3 * param_4 * 2,&param_4,local_8);
  if (param_4 == in_ECX[7]) {
    iVar2 = thunk_FUN_00494ed3(in_ECX[8] * in_ECX[7] * 2);
    piVar1 = param_5;
    iVar7 = 0;
    in_ECX[0xb] = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      if (0 < in_ECX[8]) {
        do {
          iVar2 = (**(code **)(*piVar1 + 0x14))();
          puVar6 = (undefined2 *)(piVar1[0xb] + (iVar2 * (param_2 + iVar7) + param_1) * 2);
          puVar5 = (undefined2 *)(in_ECX[0xb] + in_ECX[7] * iVar7 * 2);
          if (0 < param_3) {
            param_4 = param_3;
            do {
              *puVar5 = *puVar6;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
              param_4 = param_4 + -1;
            } while (param_4 != 0);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < in_ECX[8]);
      }
      iVar2 = (in_ECX[8] * in_ECX[7]) / 8;
      in_ECX[5] = iVar2;
      iVar2 = thunk_FUN_00494ed3(iVar2);
      in_ECX[6] = iVar2;
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\GeomBase\\HeightMap.cpp");
        iVar2 = FUN_006018db(0,local_24,0x2ae,local_40);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c,"HeightMap::createFromRect, invalid heightmap\n");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        (**(code **)(*in_ECX + 0xc))();
        in_ECX[7] = 0;
        in_ECX[8] = 0;
      }
      uVar4 = 1;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\GeomBase\\HeightMap.cpp");
    iVar2 = FUN_006018db(0,local_40,0x296,local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"invalid size of rect, must be power of 2");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar4 = 0;
  }
  return uVar4;
}


