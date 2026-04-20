/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createPatchIndices
 * Entry: 002e259c
 * Naming: semantic
 */


/* dice::ref2::geom::createPatchIndices(int, unsigned short*&) */

int dice::ref2::geom::createPatchIndices(int param_1,ushort **param_2)

{
  ulong uVar1;
  ushort *puVar2;
  ushort *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ushort *local_30 [12];
  
  puVar2 = operator_new__(0xc00);
  uVar7 = 1;
  uVar8 = 1;
  local_30[0] = puVar2;
  if (param_1 == 0x401) {
    lVar4 = 0;
    do {
      uVar7 = 1;
      lVar5 = 0;
      do {
        createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
        lVar5 = lVar5 + 1;
        uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
      } while ((int)lVar5 < 3);
      lVar4 = lVar4 + 1;
      uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
    } while ((int)lVar4 < 4);
    iVar6 = 0;
    do {
      createRightEdgeLower(local_30,2,iVar6,8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  else if (param_1 < 0x401) {
    if (param_1 == 0x204) {
      lVar4 = 0;
      do {
        uVar7 = 1;
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 7);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 8);
      iVar6 = 0;
      do {
        createRightEdgeHigher(local_30,4,iVar6,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
    }
    else if (param_1 < 0x204) {
      if (param_1 == 0x103) {
        lVar4 = 0;
        do {
          uVar7 = 1;
          lVar5 = 0;
          do {
            createQuad(local_30,lVar5,lVar4,1,uVar7,uVar8);
            lVar5 = lVar5 + 1;
            uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
          } while ((int)lVar5 < 0xf);
          lVar4 = lVar4 + 1;
          uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
        } while ((int)lVar4 < 0xf);
        iVar6 = 0;
        do {
          createRightEdgeLower(local_30,8,iVar6,2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 8);
        iVar6 = 0;
        local_30[0] = local_30[0] + -3;
        do {
          createBottomEdgeLower(local_30,iVar6,8,2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 8);
        local_30[0] = local_30[0] + -3;
      }
      else if (param_1 < 0x103) {
        if (param_1 == 0x101) {
          lVar4 = 0;
          do {
            uVar7 = 1;
            lVar5 = 0;
            do {
              createQuad(local_30,lVar5,lVar4,1,uVar7,uVar8);
              lVar5 = lVar5 + 1;
              uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
            } while ((int)lVar5 < 0xf);
            lVar4 = lVar4 + 1;
            uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
          } while ((int)lVar4 < 0x10);
          iVar6 = 0;
          do {
            createRightEdgeLower(local_30,8,iVar6,2);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 8);
        }
        else if (param_1 < 0x101) {
          if (0xff < param_1) {
            lVar4 = 0;
            do {
              lVar5 = 0;
              do {
                createQuad(local_30,lVar5,lVar4,1,uVar7,uVar8);
                lVar5 = lVar5 + 1;
                uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
              } while ((int)lVar5 < 0x10);
              lVar4 = lVar4 + 1;
              uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
            } while ((int)lVar4 < 0x10);
          }
        }
        else {
          lVar4 = 0;
          do {
            lVar5 = 0;
            do {
              createQuad(local_30,lVar5,lVar4,1,uVar7,uVar8);
              lVar5 = lVar5 + 1;
              uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
            } while ((int)lVar5 < 0x10);
            lVar4 = lVar4 + 1;
            uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
          } while ((int)lVar4 < 0xf);
          iVar6 = 0;
          do {
            createBottomEdgeLower(local_30,iVar6,8,2);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 8);
        }
      }
      else if (param_1 == 0x201) {
        lVar4 = 0;
        do {
          uVar7 = 1;
          lVar5 = 0;
          do {
            createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
            lVar5 = lVar5 + 1;
            uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
          } while ((int)lVar5 < 7);
          lVar4 = lVar4 + 1;
          uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
        } while ((int)lVar4 < 8);
        iVar6 = 0;
        do {
          createRightEdgeLower(local_30,4,iVar6,4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 4);
      }
      else if (param_1 < 0x201) {
        if (0x1ff < param_1) {
          lVar4 = 0;
          do {
            lVar5 = 0;
            do {
              createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
              lVar5 = lVar5 + 1;
              uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
            } while ((int)lVar5 < 8);
            lVar4 = lVar4 + 1;
            uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
          } while ((int)lVar4 < 8);
        }
      }
      else if (param_1 < 0x203) {
        lVar4 = 0;
        do {
          lVar5 = 0;
          do {
            createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
            lVar5 = lVar5 + 1;
            uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
          } while ((int)lVar5 < 8);
          lVar4 = lVar4 + 1;
          uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
        } while ((int)lVar4 < 7);
        iVar6 = 0;
        do {
          createBottomEdgeLower(local_30,iVar6,4,4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 4);
      }
      else {
        lVar4 = 0;
        do {
          uVar7 = 1;
          lVar5 = 0;
          do {
            createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
            lVar5 = lVar5 + 1;
            uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
          } while ((int)lVar5 < 7);
          lVar4 = lVar4 + 1;
          uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
        } while ((int)lVar4 < 7);
        iVar6 = 0;
        do {
          createRightEdgeLower(local_30,4,iVar6,4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 4);
        iVar6 = 0;
        local_30[0] = local_30[0] + -3;
        do {
          createBottomEdgeLower(local_30,iVar6,4,4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 4);
        local_30[0] = local_30[0] + -3;
      }
    }
    else if (param_1 == 0x209) {
      lVar4 = 0;
      do {
        uVar7 = 1;
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 7);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 7);
      iVar6 = 0;
      do {
        createRightEdgeLower(local_30,4,iVar6,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      iVar6 = 0;
      local_30[0] = local_30[0] + -3;
      do {
        createBottomEdgeHigher(local_30,iVar6,4,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      local_30[0] = local_30[0] + -3;
    }
    else if (param_1 < 0x209) {
      if (param_1 != 0x207) {
        if (param_1 < 0x207) {
          if (0x205 < param_1) {
            lVar4 = 0;
            do {
              uVar7 = 1;
              lVar5 = 0;
              do {
                createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
                lVar5 = lVar5 + 1;
                uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
              } while ((int)lVar5 < 7);
              lVar4 = lVar4 + 1;
              uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
            } while ((int)lVar4 < 7);
            iVar6 = 0;
            do {
              createRightEdgeHigher(local_30,4,iVar6,4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < 4);
            iVar6 = 0;
            local_30[0] = local_30[0] + -3;
            do {
              createBottomEdgeLower(local_30,iVar6,4,4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < 4);
            local_30[0] = local_30[0] + -3;
          }
        }
        else {
          lVar4 = 0;
          do {
            lVar5 = 0;
            do {
              createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
              lVar5 = lVar5 + 1;
              uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
            } while ((int)lVar5 < 8);
            lVar4 = lVar4 + 1;
            uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
          } while ((int)lVar4 < 7);
          iVar6 = 0;
          do {
            createBottomEdgeHigher(local_30,iVar6,4,4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
        }
      }
    }
    else if (param_1 == 0x20c) {
      lVar4 = 0;
      do {
        uVar7 = 1;
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,2,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 7);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 7);
      iVar6 = 0;
      do {
        createRightEdgeHigher(local_30,4,iVar6,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      iVar6 = 0;
      local_30[0] = local_30[0] + -3;
      do {
        createBottomEdgeHigher(local_30,iVar6,4,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      local_30[0] = local_30[0] + -3;
    }
    else if ((0x20b < param_1) && (0x3ff < param_1)) {
      lVar4 = 0;
      do {
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 4);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 4);
    }
  }
  else if (param_1 == 0x40c) {
    lVar4 = 0;
    do {
      uVar7 = 1;
      lVar5 = 0;
      do {
        createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
        lVar5 = lVar5 + 1;
        uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
      } while ((int)lVar5 < 3);
      lVar4 = lVar4 + 1;
      uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
    } while ((int)lVar4 < 3);
    iVar6 = 0;
    do {
      createRightEdgeHigher(local_30,2,iVar6,8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    iVar6 = 0;
    local_30[0] = local_30[0] + -3;
    do {
      createBottomEdgeHigher(local_30,iVar6,2,8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    local_30[0] = local_30[0] + -3;
  }
  else if (param_1 < 0x40c) {
    if (param_1 == 0x406) {
      lVar4 = 0;
      do {
        uVar7 = 1;
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 3);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 3);
      iVar6 = 0;
      do {
        createRightEdgeHigher(local_30,2,iVar6,8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      iVar6 = 0;
      local_30[0] = local_30[0] + -3;
      do {
        createBottomEdgeLower(local_30,iVar6,2,8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      local_30[0] = local_30[0] + -3;
    }
    else if (param_1 < 0x406) {
      if (param_1 == 0x404) {
        lVar4 = 0;
        do {
          uVar7 = 1;
          lVar5 = 0;
          do {
            createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
            lVar5 = lVar5 + 1;
            uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
          } while ((int)lVar5 < 3);
          lVar4 = lVar4 + 1;
          uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
        } while ((int)lVar4 < 4);
        iVar6 = 0;
        do {
          createRightEdgeHigher(local_30,2,iVar6,8);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 2);
      }
      else if (param_1 < 0x404) {
        if (param_1 < 0x403) {
          lVar4 = 0;
          do {
            lVar5 = 0;
            do {
              createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
              lVar5 = lVar5 + 1;
              uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
            } while ((int)lVar5 < 4);
            lVar4 = lVar4 + 1;
            uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
          } while ((int)lVar4 < 3);
          iVar6 = 0;
          do {
            createBottomEdgeLower(local_30,iVar6,2,8);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 2);
        }
        else {
          lVar4 = 0;
          do {
            uVar7 = 1;
            lVar5 = 0;
            do {
              createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
              lVar5 = lVar5 + 1;
              uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
            } while ((int)lVar5 < 3);
            lVar4 = lVar4 + 1;
            uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
          } while ((int)lVar4 < 3);
          iVar6 = 0;
          do {
            createRightEdgeLower(local_30,2,iVar6,8);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 2);
          iVar6 = 0;
          local_30[0] = local_30[0] + -3;
          do {
            createBottomEdgeLower(local_30,iVar6,2,8);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 2);
          local_30[0] = local_30[0] + -3;
        }
      }
    }
    else if (param_1 == 0x409) {
      lVar4 = 0;
      do {
        uVar7 = 1;
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 3);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 3);
      iVar6 = 0;
      do {
        createRightEdgeLower(local_30,2,iVar6,8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      iVar6 = 0;
      local_30[0] = local_30[0] + -3;
      do {
        createBottomEdgeHigher(local_30,iVar6,2,8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      local_30[0] = local_30[0] + -3;
    }
    else if ((param_1 < 0x409) && (0x407 < param_1)) {
      lVar4 = 0;
      do {
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,4,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 4);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 3);
      iVar6 = 0;
      do {
        createBottomEdgeHigher(local_30,iVar6,2,8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
    }
  }
  else if (param_1 == 0x808) {
    lVar4 = 0;
    do {
      createQuad(local_30,lVar4,0,8,uVar7,1);
      lVar4 = lVar4 + 1;
      uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
    } while ((int)lVar4 < 2);
    createBottomEdgeHigher(local_30,0,1,0x10);
  }
  else if (param_1 < 0x808) {
    if (param_1 == 0x804) {
      lVar4 = 0;
      do {
        createQuad(local_30,0,lVar4,8,1,uVar8);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 2);
      createRightEdgeHigher(local_30,1,0,0x10);
    }
    else if ((param_1 < 0x804) && (param_1 == 0x800)) {
      lVar4 = 0;
      do {
        lVar5 = 0;
        do {
          createQuad(local_30,lVar5,lVar4,8,uVar7,uVar8);
          lVar5 = lVar5 + 1;
          uVar7 = (ulonglong)(LZCOUNT((int)uVar7) << 0x20) >> 0x25;
        } while ((int)lVar5 < 2);
        lVar4 = lVar4 + 1;
        uVar8 = (ulonglong)(LZCOUNT((int)uVar8) << 0x20) >> 0x25;
      } while ((int)lVar4 < 2);
    }
  }
  else if (param_1 == 0x80c) {
    createQuad(local_30,0,0,8,1,1);
    createRightEdgeHigher(local_30,1,0,0x10);
    local_30[0] = local_30[0] + -3;
    createBottomEdgeHigher(local_30,0,1,0x10);
    local_30[0] = local_30[0] + -3;
  }
  iVar6 = ((int)local_30[0] - (int)puVar2) / 2;
  uVar1 = iVar6 << 1;
  puVar3 = operator_new__(uVar1);
  *param_2 = puVar3;
  _memcpy(puVar3,puVar2,uVar1);
  operator_delete__(puVar2);
  return iVar6;
}


