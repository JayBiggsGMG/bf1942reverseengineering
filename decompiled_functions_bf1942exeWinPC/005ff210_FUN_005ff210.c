// Function: FUN_005ff210
// Address: 005ff210


void FUN_005ff210(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *_Str1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  uVar1 = param_2;
  for (piVar6 = param_1; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[0x15]) {
    param_1 = piVar6;
    if ((piVar6[0x17] != 0) && ((int *)piVar6[0x13] != (int *)0x0)) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)piVar6[0x13] + 0x14))();
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(this);
      iVar2 = _strnicmp(_Str1,"lamp:",5);
      if (iVar2 == 0) {
        uStack_108 = 0x41200000;
        uStack_104 = 0x41200000;
        uStack_fc = 0x3f800000;
        iStack_100 = iVar2;
        iVar2 = sscanf(_Str1 + 5,"%d_radius:%f_fov:%f_intensity:%f",&iStack_100,&uStack_108,
                       &uStack_104,&uStack_fc);
        if (iVar2 != 4) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f8,"");
          iVar2 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"lamp light format error: ");
          std::operator<<(pbVar3,_Str1);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        }
        (**(code **)(*piVar6 + 0x58))();
        FUN_0048c140(&param_1);
        FUN_005ff100();
        puVar4 = (undefined4 *)FUN_005fca00();
        piVar6 = param_1;
        *(undefined1 *)(puVar4 + 4) = 1;
        iVar2 = (**(code **)(*param_1 + 0x3c))();
        uVar7 = *(undefined4 *)(iVar2 + 0x38);
        uVar5 = *(undefined4 *)(iVar2 + 0x30);
        puVar4[1] = *(undefined4 *)(iVar2 + 0x34);
        *puVar4 = uVar5;
        puVar4[2] = uVar7;
        puVar4[3] = uStack_108;
        *(undefined1 *)(puVar4 + 0xc) = 1;
        puVar4[10] = uStack_104;
        *(undefined1 *)((int)puVar4 + 0x31) = 1;
        puVar4[9] = 0x3f800000;
        puVar4[8] = 0x3f800000;
        puVar4[0xb] = uStack_108;
      }
    }
    uVar7 = uVar1;
    uVar5 = (**(code **)(*piVar6 + 0x78))(uVar1);
    FUN_005ff210(uVar5,uVar7);
  }
  return;
}


