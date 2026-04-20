/*
 * Program: BF1942_r.exe
 * Function: FUN_008937ce
 * Entry: 008937ce
 * Naming: address-based
 */


void FUN_008937ce(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar9 = param_1;
  puVar4 = *(undefined4 **)(*(int *)(in_ECX + 0x5c) + param_1 * 4);
  if (puVar4 != (undefined4 *)0x0) {
    cVar1 = (**(code **)(*(int *)*puVar4 + 0xb8))();
    if (cVar1 == '\0') {
      uVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x5c) + iVar9 * 4) + 0xcc))()
      ;
      piVar3 = (int *)FUN_007f13a4(uVar2);
      if ((piVar3 != (int *)0x0) && (((uint)piVar3[4] >> 3 & 1) != 0)) {
        if (piVar3 == (int *)0xffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = piVar3[0xb];
        }
        if (iVar9 == 0) {
          local_8 = (int *)0xffffffff;
        }
        else {
          local_8 = (int *)FUN_0082a68d();
        }
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x18))();
        local_14 = puVar4[2];
        local_18 = puVar4[1];
        local_1c = *puVar4;
        uVar2 = *(undefined4 *)(in_ECX + 0x214);
        piVar12 = local_8;
        uVar5 = FUN_0082a654(local_8,uVar2);
        puVar4 = &local_1c;
        FUN_007ff5c1(puVar4,uVar5);
        local_c = FUN_008007cf(puVar4,uVar5,piVar12,uVar2);
        if (local_c == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_38,"sob != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"AIStrategic\\SAI.cpp");
          local_8 = (int *)**(undefined4 **)(*(int *)(in_ECX + 0x5c) + param_1 * 4);
          local_10 = FUN_006018db(3,local_54,0x352,local_38);
          pcVar14 = " has no closest strategic area.";
          (**(code **)(*piVar3 + 0x18))();
          pcVar13 = " at ";
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*local_8 + 0xe4))();
          pcVar11 = " ";
          uVar7 = (**(code **)(*local_8 + 0xdc))();
          pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (local_10 + 0x40),"Bot ");
          pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar7)
          ;
          pbVar8 = std::operator<<(pbVar8,pcVar11);
          pbVar8 = std::operator<<(pbVar8,pbVar6);
          std::operator<<(pbVar8,pcVar13);
          pbVar8 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
          std::operator<<(pbVar8,pcVar14);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        }
        FUN_0089211f(local_c,in_ECX);
        local_c = in_ECX + 0x68;
        puVar4 = (undefined4 *)0x0;
        if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x6c);
        }
        for (; puVar4 != *(undefined4 **)(in_ECX + 0x6c); puVar4 = (undefined4 *)*puVar4) {
          if (puVar4[2] == param_1) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_38,"AIStrategic\\SAI.cpp");
            iVar9 = FUN_006018db(0,local_38,0x35e,local_54);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                            "Dead is alive");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            FUN_00754e47(&param_1,puVar4);
            return;
          }
        }
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"AIStrategic\\SAI.cpp");
      piVar3 = (int *)**(undefined4 **)(*(int *)(in_ECX + 0x5c) + iVar9 * 4);
      iVar10 = FUN_006018db(3,local_38,0x36b,local_54);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar3 + 0xe4))();
      pcVar11 = " ";
      pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                          iVar9);
      pbVar8 = std::operator<<(pbVar8,pcVar11);
      std::operator<<(pbVar8,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
  }
  return;
}


