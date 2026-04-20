/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc818
 * Entry: 008dc818
 * Naming: address-based
 */


undefined1
FUN_008dc818(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c [3];
  int local_10;
  int local_c [2];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_70,".raw");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,"AIPathFinding\\StrategicMap.cpp");
  iVar3 = FUN_006018db(0,local_54,0x468,local_38);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_70);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_8c,"loadAIMaps %s",pcVar4);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  FUN_00604db6();
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 2;
  uVar6 = std::operator+(local_8c,param_1);
  cVar1 = FUN_00605358(uVar6,uVar10,uVar11,uVar12);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  if (cVar1 != '\0') {
    FUN_006050c3(&local_10);
    FUN_006050c3(local_c);
    iVar3 = *(int *)(in_ECX + 0x30);
    if ((local_10 == iVar3) && (local_c[0] == *(int *)(in_ECX + 0x34))) {
      iVar8 = 0;
      if (0 < *(int *)(in_ECX + 0x34)) {
        do {
          iVar9 = 0;
          if (0 < iVar3) {
            local_1c[2] = iVar8 << 6;
            local_1c[1] = 0;
            do {
              local_1c[0] = iVar9 << 6;
              uVar10 = 0x10;
              uVar6 = FUN_008dc46e(local_1c);
              FUN_00604dd4(uVar6,uVar10);
              iVar3 = *(int *)(in_ECX + 0x30);
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar3);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(in_ECX + 0x34));
      }
      uVar2 = FUN_008055e8(param_1);
      goto LAB_008dc9f8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"AIPathFinding\\StrategicMap.cpp");
    iVar3 = FUN_006018db(3,local_38,0x475,local_54);
    pcVar4 = ". Must generate new maps. Press ignore!!!";
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Wrong StrategicMap format: ");
    pbVar7 = std::operator<<(pbVar7,in_ECX);
    std::operator<<(pbVar7,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  uVar2 = 0;
LAB_008dc9f8:
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  return uVar2;
}


