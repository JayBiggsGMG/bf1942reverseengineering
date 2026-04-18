// Function: FUN_00497f00
// Address: 00497f00


undefined4 __thiscall FUN_00497f00(int param_1,int param_2)

{
  ushort *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar7;
  uint uVar8;
  ushort *puStack_140;
  undefined4 local_12c;
  ushort *local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [28];
  undefined1 auStack_ec [28];
  ushort local_d0 [104];
  
  if (*(int *)(param_1 + 200) == -1) {
    return 0;
  }
  puVar1 = (ushort *)(param_1 + 0xc0);
  puStack_140 = puVar1;
  piVar3 = (int *)FUN_00497590(&local_12c);
  if (*piVar3 == *(int *)(param_1 + 0xec)) {
    return 0;
  }
  puStack_140 = (ushort *)0x497f4c;
  FUN_00582df0();
  puStack_140 = local_d0;
  FUN_005825a0();
  puStack_140 = (ushort *)0xc;
  FUN_00582930();
  puStack_140 = (ushort *)0x497f68;
  local_12c = FUN_00582900();
  puStack_140 = (ushort *)0x20;
  FUN_00582b10(*(undefined4 *)(param_1 + 200));
  local_128 = (ushort *)CONCAT31(local_128._1_3_,*(undefined1 *)(param_1 + 0x118));
  puStack_140 = local_128;
  *(undefined1 *)(param_1 + 0x118) = 0;
  FUN_00582ab0();
  puStack_140 = (ushort *)(uint)*puVar1;
  iVar4 = (**(code **)(*DAT_009a9390 + 0x28))();
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_128,"");
    iVar5 = FUN_005821a0(4,&local_128,0,abStack_10c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Control object not found");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_128);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
  }
  FUN_00582f20();
  iVar4 = *(int *)(**(int **)(*(int *)(iVar4 + 0x10) + 4) + 0x18);
  if (iVar4 != 0) {
    piVar3 = *(int **)(iVar4 + 8);
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(DAT_008dcbe0), iVar4 != 0)) {
      piVar3 = (int *)FUN_00508de0();
    }
    puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x34))();
    uStack_120 = puVar6[2];
    uStack_124 = puVar6[1];
    local_128 = (ushort *)*puVar6;
    FUN_005837d0(&local_128,0x3f800000);
    FUN_00582540(&local_128);
  }
  FUN_005829c0(*puVar1,0x10);
  if ((*(int *)(param_1 + 0xd4) == -1) || (*(int *)(param_1 + 0xe0) < 1)) {
    FUN_00582ab0(0);
    uVar7 = *(int *)(param_1 + 0xdc) + 1U & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    iVar4 = uVar7 * 0x402 + *(int *)(param_1 + 0xd8);
    cVar2 = (**(code **)(*DAT_009a9390 + 0x40))(iVar4,*puVar1);
    if (cVar2 == '\0') {
      FUN_00582e30();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_124,"");
      iVar4 = FUN_005821a0(4,&uStack_124,0,abStack_108);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Failed to get baseLine");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_124);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
      goto LAB_00498200;
    }
    FUN_005829c0(uVar7,3);
    FUN_005825a0(&puStack_140);
    cVar2 = (**(code **)(*DAT_009a9390 + 0x30))(param_2,*puVar1,0,DAT_008ff06c,0);
    if (cVar2 != '\0') {
      *(uint *)(param_1 + 0xdc) = uVar7;
      *(uint *)(param_1 + 0xd0) = uVar7;
      iVar5 = DAT_00957f38;
      goto LAB_00498227;
    }
  }
  else {
    FUN_00582ab0(1);
    FUN_005829c0(*(undefined4 *)(param_1 + 0xd4),3);
    FUN_005825a0(&local_128);
    iVar4 = DAT_008ff06c;
    cVar2 = (**(code **)(*DAT_009a9390 + 0x44))
                      (param_2,*puVar1,*(int *)(param_1 + 0xd4) * 0x402 + *(int *)(param_1 + 0xd8),0
                       ,DAT_008ff06c,0);
    if (cVar2 != '\0') {
      iVar5 = *(int *)(param_1 + 0xe0) + -1;
LAB_00498227:
      *(int *)(param_1 + 0xe0) = iVar5;
      iVar5 = FUN_00582900();
      uVar7 = iVar5 - iVar4;
      FUN_00582d90(auStack_ec);
      if (0xfff < uVar7) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_124,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"")
        ;
        iVar4 = FUN_005821a0(4,abStack_108,0,&uStack_124);
        uVar8 = uVar7;
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "control object size is to big!!! ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar8);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_124);
      }
      FUN_005829c0(uVar7,0xc);
      FUN_00582cc0();
      if (*(char *)(param_2 + 0x20) == '\0') {
        FUN_00582560();
        return 1;
      }
      *(undefined4 *)(param_2 + 0x24) = 0;
      *(undefined1 *)(param_2 + 0x20) = 0;
    }
  }
  FUN_00582e30();
LAB_00498200:
  FUN_00582f20();
  return 0;
}


