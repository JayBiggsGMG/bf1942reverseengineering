/*
 * Program: BF1942_r.exe
 * Function: FUN_004e9272
 * Entry: 004e9272
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e9272(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  ushort uVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  float local_40;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  int local_10;
  float local_c;
  int local_8;
  
  iVar3 = (**(code **)(*DAT_00c54380 + 0x5c))();
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_28 = iVar3;
  if (*(int **)(in_ECX + 0x170) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x170) + 0x38))();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_1c = pfVar5[1];
    local_20 = *pfVar5;
    local_18 = pfVar5[2];
  }
  local_24 = **(int **)(iVar3 + 4);
  local_c = (float)((float10)_DAT_00c4d080 * (float10)1000.0);
  if ((int *)local_24 != *(int **)(iVar3 + 4)) {
    do {
      iVar1 = *(int *)(local_24 + 0x10);
      iVar7 = *(int *)(iVar1 + 0x10);
      if (*(char *)(**(int **)(iVar7 + 4) + 0xc) != '\0') {
        for (; local_8 = iVar7, iVar7 != *(int *)(iVar1 + 0x14); iVar7 = iVar7 + 0x10) {
          local_14 = *(int **)(iVar7 + 4);
          if (local_14 != *(int **)(iVar7 + 8)) {
            do {
              piVar4 = *(int **)(*local_14 + 0x18);
              if (piVar4 != (int *)0x0) {
                local_10 = piVar4[2];
                iVar3 = (**(code **)(**(int **)(in_ECX + 0x170) + 0x38))();
                if (local_10 == iVar3) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_78,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_5c,"BFMultiPlayer\\GameClient.cpp");
                  piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x170) + 0x38))();
                  local_10 = FUN_006018db(0,local_5c,0xb68,local_78);
                  (**(code **)(*piVar4 + 0x34))();
                  uVar8 = *(ushort *)(iVar1 + 4);
                  pcVar9 = " getAbsPos ";
                  pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (local_10 + 0x40),"invalid prediction vehicle");
                  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar6,uVar8);
                  std::operator<<(pbVar6,pcVar9);
                  thunk_FUN_0043ce59();
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_5c);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_78);
                  iVar7 = local_8;
                }
                else {
                  iVar7 = local_8;
                  if ((int *)piVar4[2] != *(int **)(*(int *)(in_ECX + 0x170) + 0x98)) {
                    pfVar5 = (float *)(**(code **)(*(int *)piVar4[2] + 0x34))();
                    local_40 = *pfVar5 - local_20;
                    local_30 = pfVar5[1] - local_1c;
                    local_2c = pfVar5[2] - local_18;
                    cVar2 = (**(code **)(*(int *)(in_ECX + 0x144) + 0x74))();
                    if ((cVar2 == '\0') ||
                       (local_40 * local_40 + local_30 * local_30 + local_2c * local_2c <=
                        *(float *)(in_ECX + 0x228) * *(float *)(in_ECX + 0x228))) {
                      *(undefined1 *)(piVar4 + 3) = 0;
                    }
                    else {
                      *(undefined1 *)(piVar4 + 3) = 1;
                    }
                    (**(code **)(*piVar4 + 0xc))(local_c);
                    iVar7 = local_8;
                  }
                }
              }
              local_14 = local_14 + 1;
              iVar3 = local_28;
            } while (local_14 != *(int **)(iVar7 + 8));
          }
        }
      }
      FUN_004daebd();
    } while (local_24 != *(int *)(iVar3 + 4));
  }
  iVar3 = *(int *)(in_ECX + 0x170);
  if (((iVar3 != 0) && (*(char *)(iVar3 + 0xa9) == '\0')) && (DAT_00c3b260 == '\0')) {
    if (*(int *)(iVar3 + 0xa4) != 0) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0xa4) + 0x68);
      if (iVar3 != 0) {
        (**(code **)(**(int **)(iVar3 + 0x18) + 0xc))(local_c);
      }
    }
  }
  if ((*(int **)(in_ECX + 0x170) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)(in_ECX + 0x170) + 0x38))(), *(int *)(iVar3 + 0x4c) != 0)) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x170) + 0x38))();
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if ((iVar3 == 0x9493) && (*(char *)((int)DAT_00c54380 + 0x51) != '\0')) {
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x170) + 0x38))();
      (**(code **)(**(int **)(*(int *)(iVar3 + 0x68) + 0x18) + 0xc))(local_c);
    }
  }
  return 1;
}


