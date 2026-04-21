// Function: FUN_00630030
// Address: 00630030


undefined4 __thiscall FUN_00630030(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int local_15c;
  int iStack_158;
  undefined4 auStack_154 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  std::operator+(local_14c,param_2);
  std::operator+(local_130,param_2);
  FUN_00583840();
  cVar1 = FUN_00583a20(local_14c,2,0,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_114);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_14c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"HeightMap::load, %s does not exist\n",pcVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    pbVar4 = local_114;
  }
  else {
    (**(code **)(*(int *)(param_1 + -4) + 0xc))();
    puVar11 = auStack_154;
    piVar10 = &iStack_158;
    uVar5 = FUN_005838c0(piVar10,puVar11);
    cVar1 = FUN_0062fd10(uVar5,piVar10,puVar11);
    iVar2 = iStack_158;
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x18) = iStack_158;
      *(int *)(param_1 + 0x1c) = iStack_158;
      uVar5 = FUN_005838c0();
      iVar6 = FUN_0045baf0(uVar5);
      iStack_158 = iVar6;
      uVar5 = FUN_005838c0();
      iVar6 = FUN_00583890(iVar6,uVar5);
      iVar7 = FUN_005838c0();
      if (iVar6 != iVar7) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
LAB_00630255:
        FUN_00583850();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   auStack_154);
        return 0;
      }
      if (local_15c == 8) {
        uVar5 = 0;
        cVar1 = FUN_00583a20(abStack_138,2,0,0);
        if (cVar1 != '\0') {
          piVar10 = &iStack_158;
          piVar9 = &local_15c;
          uVar8 = FUN_005838c0(piVar9,piVar10);
          cVar1 = FUN_0062fd10(uVar8,piVar9,piVar10);
          if (((cVar1 != '\0') && (local_15c == iVar2)) && (iStack_158 == 8)) {
            uVar5 = FUN_005838c0();
            uVar5 = FUN_0045baf0(uVar5);
            uVar8 = FUN_005838c0();
            FUN_00583890(uVar5,uVar8);
          }
        }
        uVar5 = FUN_0062fd90(unaff_EBX,uVar5,iVar2);
        *(undefined4 *)(param_1 + 0x28) = uVar5;
      }
      else {
        if (local_15c != 0x10) goto LAB_00630255;
        *(undefined4 *)(param_1 + 0x28) = unaff_EBX;
      }
      iVar2 = *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x1c);
      iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
      *(int *)(param_1 + 0x10) = iVar2;
      iVar2 = FUN_0045baf0(iVar2);
      *(int *)(param_1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + -4) + 0xc))();
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 auStack_154);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    iVar2 = FUN_005821a0(4,local_114,0,local_f8);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"HeightMap::load, is not a valid heightmap %d %d\n",iStack_158,
                          auStack_154[0]);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    pbVar4 = local_f8;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
  return 0;
}


