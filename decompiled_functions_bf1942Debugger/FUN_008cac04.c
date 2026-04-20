/*
 * Program: BF1942_r.exe
 * Function: FUN_008cac04
 * Entry: 008cac04
 * Naming: address-based
 */


void FUN_008cac04(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  undefined1 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20 [3];
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_20[0] = 0;
  local_20[1] = 0;
  cVar1 = (**(code **)(*(int *)in_ECX[3] + 0x28))(0,1,0,local_20,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategicMap\\SAIMapRenderUtil.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x129,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to lock SAIMap render texture");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  else {
    local_20[2] = local_20[0];
    local_14 = 0;
    iVar3 = FUN_0087bd86();
    if (0 < iVar3) {
      do {
        iVar5 = 0;
        iVar3 = FUN_0087bd82();
        local_10 = (float)(local_20[2] + iVar3 * local_14 * 3);
        iVar3 = FUN_0087bd82();
        if (0 < iVar3) {
          puVar6 = (undefined1 *)((int)local_10 + 1);
          do {
            iVar3 = *in_ECX;
            switch(in_ECX[1]) {
            case 0:
              piVar4 = *(int **)(iVar3 + 0x4c + *(int *)(iVar3 + 0x40) * 4);
              break;
            case 1:
              piVar4 = *(int **)(iVar3 + 0x54 + *(int *)(iVar3 + 0x40) * 4);
              break;
            case 2:
              iVar3 = FUN_008c1d3c();
              local_c = *(float *)(iVar3 + 4);
              goto LAB_008cacb4;
            case 3:
              piVar4 = *(int **)(iVar3 + 0x5c + *(int *)(iVar3 + 0x40) * 4);
              break;
            case 4:
              piVar4 = *(int **)(iVar3 + 100 + *(int *)(iVar3 + 0x40) * 4);
              break;
            case 5:
              piVar4 = *(int **)(iVar3 + 0x44 + *(int *)(iVar3 + 0x40) * 4);
              local_10 = *(float *)(piVar4[2] + (*piVar4 * local_14 + iVar5) * 4);
              local_c = 0.0;
              if (((0.0 <= local_10) && (0.0 < local_10)) && (local_c = local_10, 1.0 < local_10)) {
                local_c = 1.0;
              }
              uVar2 = FUN_00921ea8();
              puVar6[1] = uVar2;
              uVar2 = FUN_00921ea8();
              puVar6[-1] = 0;
              *puVar6 = uVar2;
              goto switchD_008cac98_default;
            case 6:
              piVar4 = *(int **)(iVar3 + 0x70 + *(int *)(iVar3 + 0x40) * 4);
              local_8 = 0.0;
              local_c = 0.0;
              iVar3 = *(int *)(piVar4[2] + (*piVar4 * local_14 + iVar5) * 4);
              if (iVar3 == 0) {
                local_8 = 1.0;
LAB_008cae4f:
                local_c = 0.0;
              }
              else {
                if (iVar3 == 1) {
                  local_8 = 0.0;
                  goto LAB_008cae4f;
                }
                if (iVar3 == 2) {
                  local_8 = 0.0;
                  local_c = 1.0;
                }
              }
              uVar2 = FUN_00921ea8();
              puVar6[1] = uVar2;
              uVar2 = FUN_00921ea8();
              *puVar6 = uVar2;
              uVar2 = FUN_00921ea8();
              goto LAB_008caebe;
            case 7:
              uVar2 = FUN_00921ea8();
              puVar6[1] = uVar2;
              *puVar6 = uVar2;
              goto LAB_008caebe;
            default:
              goto switchD_008cac98_default;
            }
            local_c = *(float *)(piVar4[2] + (*piVar4 * local_14 + iVar5) * 4);
LAB_008cacb4:
            local_c = local_c * 0.5;
            local_8 = 0.0;
            local_10 = local_c;
            if (1.0 < local_c) {
              local_10 = 1.0;
              local_8 = local_c - 1.0;
              if (1.0 < local_8) {
                local_8 = 1.0;
              }
            }
            uVar2 = FUN_00921ea8();
            puVar6[1] = uVar2;
            uVar2 = FUN_00921ea8();
            *puVar6 = uVar2;
            uVar2 = FUN_00921ea8();
LAB_008caebe:
            puVar6[-1] = uVar2;
switchD_008cac98_default:
            iVar5 = iVar5 + 1;
            puVar6 = puVar6 + 3;
            iVar3 = FUN_0087bd82();
          } while (iVar5 < iVar3);
        }
        local_14 = local_14 + 1;
        iVar3 = FUN_0087bd86();
      } while (local_14 < iVar3);
    }
    (**(code **)(*(int *)in_ECX[3] + 0x2c))(0);
  }
  FUN_006a0d39();
  return;
}


