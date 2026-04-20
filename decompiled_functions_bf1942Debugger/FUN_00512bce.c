/*
 * Program: BF1942_r.exe
 * Function: FUN_00512bce
 * Entry: 00512bce
 * Naming: address-based
 */


void FUN_00512bce(undefined4 param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 auStack_15c [15];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uStack_10c = param_1;
  uStack_110 = 0x512bea;
  piVar2 = (int *)(**(code **)(*DAT_00c54380 + 0x24))();
  if (piVar2 == (int *)0x0) {
    if (*(int *)(in_ECX + 8) != -1) {
      uStack_110 = 0x512d1a;
      (**(code **)(*DAT_00c285dc + 0x20))();
      uStack_110 = 0x512d21;
      piVar2 = (int *)thunk_FUN_004204e0();
      if (piVar2 != (int *)0x0) {
        uStack_110 = 0x512d2e;
        (**(code **)(*piVar2 + 0x38))();
        uStack_110 = 0x512d35;
        piVar3 = (int *)thunk_FUN_004202ba();
        if (piVar3 != (int *)0x0) {
          uStack_110 = 0x512d40;
          cVar1 = (**(code **)(*piVar3 + 0x68))();
          if (cVar1 == '\x01') {
            uStack_110 = 0x512d4b;
            piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
            uStack_110 = *(undefined4 *)(in_ECX + 4);
            uStack_114 = 0x512d62;
            (**(code **)(*DAT_00c56840 + 0x14))();
            uStack_114 = 0;
            uStack_118 = 0;
            uStack_11c = *(undefined4 *)(in_ECX + 0xc);
            uStack_120 = 0x512d70;
            (**(code **)(*piVar2 + 0x10))();
            uStack_120 = 0x512d75;
            puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
            puVar9 = auStack_15c;
            for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            }
            (**(code **)(*piVar2 + 0x38))();
            *(undefined4 *)(in_ECX + 8) = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    uStack_110 = param_2 & 0xff;
    uStack_114 = 0x512c04;
    (**(code **)(*DAT_00c285dc + 0x18))();
    uStack_114 = 0x512c0b;
    piVar3 = (int *)thunk_FUN_004204e0();
    if (piVar3 != (int *)0x0) {
      uStack_114 = 0x512c1c;
      (**(code **)(*piVar3 + 0x38))();
      uStack_114 = 0x512c23;
      piVar4 = (int *)thunk_FUN_004202ba();
      if (piVar4 != (int *)0x0) {
        uStack_114 = 0x512c32;
        cVar1 = (**(code **)(*piVar4 + 0x68))();
        if (cVar1 == '\x01') {
          uStack_114 = 0x512c41;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x34))();
          uStack_114 = 0x512c4d;
          puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
          iVar6 = *piVar3;
          puVar9 = auStack_15c + 3;
          for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar9 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar9 = puVar9 + 1;
          }
          auStack_15c[2] = 0x512c63;
          (**(code **)(iVar6 + 0x38))();
          auStack_15c[2] = 0x512c6a;
          iVar6 = (**(code **)(*piVar3 + 0x14))();
          if (iVar6 != 0x11) {
            auStack_15c[2] = 0x512c7a;
            uVar7 = (**(code **)(*piVar3 + 0x14))();
            *(undefined4 *)(in_ECX + 0xc) = uVar7;
            auStack_15c[2] = 0x512c88;
            fVar10 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
            *(float *)(in_ECX + 4) = (float)fVar10;
            auStack_15c[2] = 0;
            auStack_15c[1] = 0;
            auStack_15c[0] = 0x11;
            cVar1 = (**(code **)(*piVar3 + 0x10))();
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"BFMultiPlayer\\ServerGameLogic.cpp");
              iVar6 = FUN_006018db(2,local_3c,0x13a7,local_20);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "couldn\'t set CVMExternTrace for client camera");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20);
            }
          }
        }
      }
    }
  }
  return;
}


