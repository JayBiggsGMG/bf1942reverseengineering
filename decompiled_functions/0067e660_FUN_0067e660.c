// Function: FUN_0067e660
// Address: 0067e660


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __fastcall FUN_0067e660(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1138 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1130 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_111c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1114 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1100 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10dc [212];
  char acStack_1008 [8];
  char acStack_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x67e66a;
  if (*(int *)(param_1 + 0x20) != -1) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x34) = 1;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x38))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114c,pbVar2);
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (abStack_114c,"/",*(uint *)npos_exref);
    if (uVar3 == *(uint *)npos_exref) {
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(abStack_114c,"\\",*(uint *)npos_exref);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (abStack_114c,(uint)abStack_10f8,uVar3 + 1);
    pcVar4 = (char *)std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     substr(abStack_114c,(uint)abStack_10dc,0);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_1130,pcVar4);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_1114,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_114c,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10f8);
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x30);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x2c);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(abStack_114c);
    sprintf(acStack_1000,"%s%02dx%02d_lgt.tga",pcVar4,uVar5,uVar8);
    uVar8 = *(undefined4 *)(param_1 + 0x1c);
    iVar6 = *DAT_009a99d8;
    uVar5 = std::operator+(abStack_10f8,&DAT_0097321c);
    cVar1 = (**(code **)(iVar6 + 0x14))(uVar5,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1100);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_111c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1138,"");
      iVar6 = FUN_005821a0(4,abStack_1138,0,abStack_111c);
      pcVar4 = acStack_1008;
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "Error saving lightmap: ");
      std::operator<<(pbVar7,pcVar4);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1138);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_111c);
    }
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffeeac);
  }
  return;
}


