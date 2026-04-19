// Function: FUN_005fb7b0
// Address: 005fb7b0


int FUN_005fb7b0(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EBX;
  int *piVar8;
  int unaff_EDI;
  int iStack_158;
  undefined4 local_144;
  int iStack_140;
  undefined4 uStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  iVar5 = *DAT_009a2380;
  iStack_158 = 0;
  local_144 = 0;
  piVar8 = (int *)0x0;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"")
  ;
  uVar3 = std::operator+(local_f8,pbVar2);
  piVar4 = (int *)(**(code **)(iVar5 + 0x58))(uVar3);
  if (piVar4 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar4 + 8))(DAT_008fef84);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  if (piVar8 != (int *)0x0) {
    iStack_140 = FUN_0045baf0(0x48);
    if (iStack_140 != 0) {
      *(int *)iStack_140 = iStack_140;
    }
    if ((int *)(iStack_140 + 4) != (int *)0x0) {
      *(int *)(iStack_140 + 4) = iStack_140;
    }
    uStack_13c = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138,"");
    (**(code **)(*piVar8 + 0x28))(abStack_138,1,&local_144);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_144);
    if (unaff_EBX == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)*unaff_EBX;
    }
    for (; puVar7 != unaff_EBX; puVar7 = (undefined4 *)*puVar7) {
      if (*(char *)(puVar7 + 9) == '\0') {
        iVar5 = FUN_0045baf0(puVar7[10]);
        if (iVar5 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_128,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_144,"");
          iVar6 = FUN_005821a0(4,&local_144,0,abStack_128);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "TBM: unable to allocate memory!");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_144);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128)
          ;
        }
        (**(code **)(*piVar8 + 0x20))(puVar7 + 2,iVar5,puVar7[10],&stack0xfffffeac);
        if (unaff_EDI == puVar7[10]) {
          iStack_158 = iStack_158 + 1;
          FUN_00583840();
          cVar1 = FUN_00583a20(puVar7 + 2,0,2,0);
          if (cVar1 != '\0') {
            FUN_005838a0(iVar5,puVar7[10]);
            FUN_00583870();
          }
          FUN_00583850();
        }
      }
    }
    if (unaff_EBX == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *unaff_EBX;
    }
    FUN_00478870(&stack0xfffffeac,uVar3,unaff_EBX);
    FUN_0045bb60(unaff_EBX);
    (**(code **)(*piVar8 + 4))();
  }
  return iStack_158;
}


