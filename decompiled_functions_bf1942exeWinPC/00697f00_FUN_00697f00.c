// Function: FUN_00697f00
// Address: 00697f00


int __fastcall FUN_00697f00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *local_14;
  uint local_c;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0xc00);
  bVar9 = true;
  local_c = CONCAT31(local_c._1_3_,1);
  bVar8 = true;
  local_14 = puVar1;
  if (param_1 < 0x401) {
    if (param_1 == 0x400) {
      iVar7 = 0;
      do {
        iVar5 = 0;
        do {
          FUN_006979d0(iVar7,4,local_c,bVar8);
          bVar9 = bVar9 == false;
          iVar5 = iVar5 + 1;
          local_c = (uint)bVar9;
        } while (iVar5 < 4);
        bVar8 = bVar8 == false;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
    }
    else if (param_1 < 0x203) {
      if (param_1 == 0x202) {
        iVar7 = 0;
        do {
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = bVar9 == false;
            iVar5 = iVar5 + 1;
            local_c = (uint)bVar9;
          } while (iVar5 < 8);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
        iVar7 = 0;
        do {
          FUN_00697d00(4,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
      }
      else if (param_1 < 0x104) {
        if (param_1 == 0x103) {
          iVar7 = 0;
          do {
            bVar9 = true;
            local_c = CONCAT31(local_c._1_3_,1);
            iVar5 = 0;
            do {
              FUN_006979d0(iVar7,1,local_c,bVar8);
              bVar9 = !bVar9;
              iVar5 = iVar5 + 1;
              local_c = CONCAT31(local_c._1_3_,bVar9);
            } while (iVar5 < 0xf);
            bVar8 = bVar8 == false;
            iVar7 = iVar7 + 1;
          } while (iVar7 < 0xf);
          iVar7 = 0;
          do {
            FUN_00697ae0(iVar7,2);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 8);
          iVar7 = 0;
          do {
            FUN_00697d00(8,2);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 8);
          local_14 = puVar1 + -3;
        }
        else if (param_1 == 0x100) {
          iVar7 = 0;
          do {
            iVar5 = 0;
            do {
              FUN_006979d0(iVar7,1,local_c,bVar8);
              bVar9 = !bVar9;
              iVar5 = iVar5 + 1;
              local_c = (uint)bVar9;
            } while (iVar5 < 0x10);
            bVar8 = bVar8 == false;
            iVar7 = iVar7 + 1;
          } while (iVar7 < 0x10);
        }
        else if (param_1 == 0x101) {
          iVar7 = 0;
          do {
            bVar9 = true;
            local_c = CONCAT31(local_c._1_3_,1);
            iVar5 = 0;
            do {
              FUN_006979d0(iVar7,1,local_c,bVar8);
              bVar9 = !bVar9;
              iVar5 = iVar5 + 1;
              local_c = CONCAT31(local_c._1_3_,bVar9);
            } while (iVar5 < 0xf);
            bVar8 = bVar8 == false;
            iVar7 = iVar7 + 1;
          } while (iVar7 < 0x10);
          iVar7 = 0;
          do {
            FUN_00697ae0(iVar7,2);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 8);
        }
        else if (param_1 == 0x102) {
          iVar7 = 0;
          bVar9 = true;
          do {
            iVar5 = 0;
            do {
              FUN_006979d0(iVar7,1,local_c,bVar8);
              bVar9 = !bVar9;
              iVar5 = iVar5 + 1;
              local_c = (uint)bVar9;
            } while (iVar5 < 0x10);
            bVar8 = bVar8 == false;
            iVar7 = iVar7 + 1;
          } while (iVar7 < 0xf);
          iVar7 = 0;
          do {
            FUN_00697d00(8,2);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 8);
        }
      }
      else if (param_1 == 0x200) {
        iVar7 = 0;
        do {
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = bVar9 == false;
            iVar5 = iVar5 + 1;
            local_c = (uint)bVar9;
          } while (iVar5 < 8);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 8);
      }
      else if (param_1 == 0x201) {
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 7);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 8);
        iVar7 = 0;
        do {
          FUN_00697ae0(iVar7,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
      }
    }
    else {
      switch(param_1) {
      case 0x203:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 7);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
        iVar7 = 0;
        do {
          FUN_00697ae0(iVar7,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          FUN_00697d00(4,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        local_14 = puVar1 + -3;
        break;
      case 0x204:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 7);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 8);
        iVar7 = 0;
        do {
          FUN_00697b90(iVar7,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        break;
      case 0x206:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 7);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
        iVar7 = 0;
        do {
          FUN_00697b90(iVar7,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          FUN_00697d00(4,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        local_14 = puVar1 + -3;
        break;
      case 0x208:
        iVar7 = 0;
        do {
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = bVar9 == false;
            iVar5 = iVar5 + 1;
            local_c = (uint)bVar9;
          } while (iVar5 < 8);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
        iVar7 = 0;
        do {
          FUN_00697dc0(4,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        break;
      case 0x209:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 7);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
        iVar7 = 0;
        do {
          FUN_00697ae0(iVar7,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          FUN_00697dc0(4,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        local_14 = puVar1 + -3;
        break;
      case 0x20c:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,2,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 7);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
        iVar7 = 0;
        do {
          FUN_00697b90(iVar7,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          FUN_00697dc0(4,4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        local_14 = puVar1 + -3;
      }
    }
  }
  else if (param_1 < 0x801) {
    if (param_1 == 0x800) {
      iVar7 = 0;
      do {
        iVar5 = 0;
        do {
          FUN_006979d0(iVar7,8,local_c,bVar8);
          bVar9 = bVar9 == false;
          iVar5 = iVar5 + 1;
          local_c = (uint)bVar9;
        } while (iVar5 < 2);
        bVar8 = bVar8 == false;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 2);
    }
    else {
      switch(param_1) {
      case 0x401:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 3);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          FUN_00697ae0(iVar7,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        break;
      case 0x402:
        iVar7 = 0;
        do {
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = bVar9 == false;
            iVar5 = iVar5 + 1;
            local_c = (uint)bVar9;
          } while (iVar5 < 4);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        iVar7 = 0;
        do {
          FUN_00697d00(2,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        break;
      case 0x403:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 3);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        iVar7 = 0;
        do {
          FUN_00697ae0(iVar7,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        iVar7 = 0;
        do {
          FUN_00697d00(2,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        local_14 = puVar1 + -3;
        break;
      case 0x404:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 3);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          FUN_00697b90(iVar7,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        break;
      case 0x406:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 3);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        iVar7 = 0;
        do {
          FUN_00697b90(iVar7,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        iVar7 = 0;
        do {
          FUN_00697d00(2,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        local_14 = puVar1 + -3;
        break;
      case 0x408:
        iVar7 = 0;
        do {
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = bVar9 == false;
            iVar5 = iVar5 + 1;
            local_c = (uint)bVar9;
          } while (iVar5 < 4);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        iVar7 = 0;
        do {
          FUN_00697dc0(2,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        break;
      case 0x409:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 3);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        iVar7 = 0;
        do {
          FUN_00697ae0(iVar7,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        iVar7 = 0;
        do {
          FUN_00697dc0(2,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        local_14 = puVar1 + -3;
        break;
      case 0x40c:
        iVar7 = 0;
        do {
          bVar9 = true;
          local_c = CONCAT31(local_c._1_3_,1);
          iVar5 = 0;
          do {
            FUN_006979d0(iVar7,4,local_c,bVar8);
            bVar9 = !bVar9;
            iVar5 = iVar5 + 1;
            local_c = CONCAT31(local_c._1_3_,bVar9);
          } while (iVar5 < 3);
          bVar8 = bVar8 == false;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        iVar7 = 0;
        do {
          FUN_00697b90(iVar7,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        iVar7 = 0;
        do {
          FUN_00697dc0(2,8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        local_14 = puVar1 + -3;
      }
    }
  }
  else if (param_1 == 0x804) {
    iVar7 = 0;
    do {
      FUN_006979d0(iVar7,8,1,bVar8);
      bVar8 = bVar8 == false;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    FUN_00697b90(0,0x10);
  }
  else if (param_1 == 0x808) {
    iVar7 = 0;
    do {
      FUN_006979d0(0,8,local_c,1);
      bVar9 = bVar9 == false;
      iVar7 = iVar7 + 1;
      local_c = (uint)bVar9;
    } while (iVar7 < 2);
    FUN_00697dc0(1,0x10);
  }
  else if (param_1 == 0x80c) {
    FUN_006979d0(0,8,1,1);
    FUN_00697b90(0,0x10);
    FUN_00697dc0(1,0x10);
    local_14 = puVar1 + -3;
  }
  iVar7 = (int)local_14 - (int)puVar1 >> 1;
  uVar4 = iVar7 * 2;
  puVar2 = (undefined4 *)FUN_0045baf0(uVar4);
  *param_2 = puVar2;
  puVar6 = puVar1;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar2 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  FUN_0045bb60(puVar1);
  return iVar7;
}


