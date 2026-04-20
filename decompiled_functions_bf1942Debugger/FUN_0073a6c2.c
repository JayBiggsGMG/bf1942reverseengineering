/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a6c2
 * Entry: 0073a6c2
 * Naming: address-based
 */


void FUN_0073a6c2(float param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  byte *pbVar4;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  int local_18;
  int local_14;
  byte abStack_10 [8];
  float local_8;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    do {
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x54) + 0x24))
                        (*(int **)(in_ECX + 0x54),0x14,&local_1c);
      if (iVar3 != -0x7ff8ffe2) break;
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x54) + 0x1c))(*(int **)(in_ECX + 0x54));
      if (iVar3 < 0) {
        return;
      }
    } while (iVar3 == -0x7ff8ffe2);
    if (-1 < iVar3) {
      if (0.0 < param_1) {
        fVar5 = (float)local_1c * *(float *)(in_ECX + 0x40);
        param_1 = 1.0 / param_1;
        *(float *)(in_ECX + 0x18) = fVar5 * 0.001 * param_1;
        fVar2 = (float)local_18 * *(float *)(in_ECX + 0x44);
        *(float *)(in_ECX + 0x1c) = fVar2 * 0.001 * param_1;
        local_8 = (float)local_14 * *(float *)(in_ECX + 0x48);
        *(float *)(in_ECX + 0x30) = local_8;
        *(float *)(in_ECX + 0x20) = local_8 * 0.001 * param_1;
        *(float *)(in_ECX + 0x28) = fVar5;
        *(float *)(in_ECX + 0x2c) = fVar2;
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x10);
      *(undefined4 *)(in_ECX + 0x10) = 0;
      iVar3 = 0;
      *(undefined4 *)(in_ECX + 0x14) = uVar1;
      if (0 < *(int *)(in_ECX + 0xc)) {
        do {
          *(uint *)(in_ECX + 0x10) =
               *(uint *)(in_ECX + 0x10) |
               (uint)((abStack_10[iVar3] & 0x80) != 0) << ((byte)iVar3 & 0x1f);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(in_ECX + 0xc));
      }
      local_8 = 1.4013e-43;
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x54) + 0x28))
                        (*(int **)(in_ECX + 0x54),0x14,&DAT_00d05a10,&local_8,0);
      if (-1 < iVar3) {
        if (local_8 != 0.0) {
          pbVar4 = &DAT_00d05a14;
          fVar5 = local_8;
          do {
            switch(*(undefined4 *)(pbVar4 + -4)) {
            case 0xc:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 1;
              }
              break;
            case 0xd:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 2;
              }
              break;
            case 0xe:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 4;
              }
              break;
            case 0xf:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 8;
              }
              break;
            case 0x10:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 0x10;
              }
              break;
            case 0x11:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 0x20;
              }
              break;
            case 0x12:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 0x40;
              }
              break;
            case 0x13:
              if ((*pbVar4 & 0x80) != 0) {
                *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 0x80;
              }
            }
            pbVar4 = pbVar4 + 0x14;
            fVar5 = (float)((int)fVar5 + -1);
          } while (fVar5 != 0.0);
        }
        if (iVar3 == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_38,"Engine\\IoInputDX8\\MouseDevice.cpp");
          iVar3 = FUN_006018db(0,local_38,0x1c8,local_54);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "mouse eventBufferOverFlow");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        }
      }
    }
  }
  return;
}


