// Original: line
// Cleaned: line
// Address: 0x083C69D0


/* dice::ref2::geom::(anonymous namespace)::Bresenham::line(int, int, int, int) */

void __thiscall
dice::ref2::geom::(anonymous_namespace)::Bresenham::line
          (Bresenham *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Bresenham **ppBVar3;
  Bresenham *pBVar4;
  Bresenham *pBVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_80;
  Bresenham *local_7c;
  int local_78;
  int local_74;
  int local_70;
  Bresenham *local_6c;
  int local_68;
  Bresenham *local_64;
  int local_60;
  Bresenham *local_5c;
  int local_58;
  Bresenham *local_54;
  int local_50;
  Bresenham *local_4c;
  int local_48;
  Bresenham *local_44;
  int local_40;
  Bresenham *local_3c;
  int local_38;
  int local_34;
  int local_30;
  Bresenham *local_2c;
  int local_28;
  Bresenham *local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_1c = param_1;
  local_7c = (Bresenham *)param_1;
  iVar9 = param_3 - param_1;
  local_18 = param_2;
  local_80 = param_2;
  param_4 = param_4 - param_2;
  piVar10 = *(int **)(this + 4);
  if (piVar10 == *(int **)(this + 8)) {
    std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
              ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,piVar10,
               &local_1c,this);
  }
  else {
    iVar6 = 0;
    if (piVar10 != (int *)0x0) {
      *piVar10 = param_1;
      piVar10[1] = param_2;
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 8;
  }
  if (iVar9 < 0) {
    iVar9 = -iVar9;
    local_74 = -1;
  }
  else {
    local_74 = 1;
  }
  if (param_4 < 0) {
    param_4 = -param_4;
    local_78 = -1;
  }
  else {
    local_78 = 1;
  }
  iVar2 = iVar9 * 2;
  iVar6 = param_4 * 2;
  if (iVar6 < iVar2) {
    iVar11 = iVar9;
    local_70 = iVar9;
    if (0 < iVar9) {
      do {
        local_7c = local_7c + local_74;
        iVar12 = iVar11 + iVar6;
        if (iVar2 < iVar12) {
          iVar12 = iVar12 + iVar9 * -2;
          local_80 = local_80 + local_78;
          if (iVar11 + iVar12 < iVar2) {
            local_48 = local_80 - local_78;
            pBVar5 = *(Bresenham **)(this + 4);
            pBVar4 = local_7c;
            iVar11 = local_48;
            local_4c = local_7c;
            if (pBVar5 != *(Bresenham **)(this + 8)) {
LAB_083c6ca3:
              iVar8 = 0;
              if (pBVar5 != (Bresenham *)0x0) {
                *(Bresenham **)pBVar5 = pBVar4;
                *(int *)(pBVar5 + 4) = iVar11;
                iVar8 = *(int *)(this + 4);
              }
LAB_083c6caf:
              *(int *)(this + 4) = iVar8 + 8;
              goto LAB_083c6cb8;
            }
            ppBVar3 = &local_4c;
          }
          else if (iVar2 < iVar11 + iVar12) {
            pBVar4 = local_7c + -local_74;
            pBVar5 = *(Bresenham **)(this + 4);
            iVar11 = local_80;
            local_54 = pBVar4;
            local_50 = local_80;
            if (pBVar5 != *(Bresenham **)(this + 8)) goto LAB_083c6ca3;
            ppBVar3 = &local_54;
            pBVar4 = this;
          }
          else {
            local_58 = local_80 - local_78;
            pBVar5 = *(Bresenham **)(this + 4);
            pBVar4 = *(Bresenham **)(this + 8);
            local_5c = local_7c;
            if (pBVar5 == pBVar4) {
              std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
                        ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,
                         pBVar5,&local_5c,local_58);
              pBVar4 = *(Bresenham **)(this + 8);
            }
            else {
              iVar11 = 0;
              if (pBVar5 != (Bresenham *)0x0) {
                *(Bresenham **)pBVar5 = local_7c;
                *(int *)(pBVar5 + 4) = local_58;
                iVar11 = *(int *)(this + 4);
                pBVar4 = *(Bresenham **)(this + 8);
              }
              *(int *)(this + 4) = iVar11 + 8;
            }
            local_64 = local_7c + -local_74;
            pBVar5 = *(Bresenham **)(this + 4);
            local_60 = local_80;
            if (pBVar5 != pBVar4) {
              iVar8 = 0;
              if (pBVar5 != (Bresenham *)0x0) {
                *(Bresenham **)pBVar5 = local_64;
                *(int *)(pBVar5 + 4) = local_80;
                iVar8 = *(int *)(this + 4);
              }
              goto LAB_083c6caf;
            }
            ppBVar3 = &local_64;
          }
          std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
                    ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,pBVar5,
                     ppBVar3,pBVar4);
        }
LAB_083c6cb8:
        local_68 = local_80;
        puVar1 = *(undefined4 **)(this + 4);
        local_6c = local_7c;
        if (puVar1 == *(undefined4 **)(this + 8)) {
          std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
                    ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,puVar1,
                     &local_6c,local_7c);
        }
        else {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_7c;
            puVar1[1] = local_80;
          }
          *(int *)(this + 4) = *(int *)(this + 4) + 8;
        }
        local_70 = local_70 + -1;
        iVar11 = iVar12;
      } while (local_70 != 0);
    }
  }
  else {
    local_70 = 0;
    iVar9 = param_4;
    if (0 < param_4) {
      do {
        local_80 = local_80 + local_78;
        iVar11 = iVar9 + iVar2;
        if (iVar6 < iVar11) {
          iVar11 = iVar11 + param_4 * -2;
          local_7c = local_7c + local_74;
          if (iVar9 + iVar11 < iVar6) {
            local_24 = local_7c + -local_74;
            piVar7 = *(int **)(this + 4);
            piVar10 = *(int **)(this + 8);
            pBVar5 = local_24;
            iVar9 = local_80;
            local_20 = local_80;
            if (piVar7 == piVar10) {
              ppBVar3 = &local_24;
              pBVar4 = local_24;
              goto LAB_083c6b58;
            }
          }
          else {
            pBVar5 = local_7c;
            pBVar4 = this;
            if (iVar6 < iVar9 + iVar11) {
              iVar9 = local_80 - local_78;
              piVar7 = *(int **)(this + 4);
              piVar10 = *(int **)(this + 8);
              local_2c = local_7c;
              local_28 = iVar9;
              if (piVar7 == piVar10) {
                ppBVar3 = &local_2c;
LAB_083c6b58:
                std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
                          ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,
                           piVar7,ppBVar3,pBVar4);
                piVar10 = *(int **)(this + 8);
                goto LAB_083c6aef;
              }
            }
            else {
              local_34 = (int)local_7c - local_74;
              piVar7 = *(int **)(this + 4);
              piVar10 = *(int **)(this + 8);
              local_30 = local_80;
              if (piVar7 == piVar10) {
                std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
                          ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,
                           piVar7,&local_34,local_80);
                piVar10 = *(int **)(this + 8);
              }
              else {
                iVar9 = 0;
                if (piVar7 != (int *)0x0) {
                  *piVar7 = local_34;
                  piVar7[1] = local_80;
                  iVar9 = *(int *)(this + 4);
                  piVar10 = *(int **)(this + 8);
                }
                *(int *)(this + 4) = iVar9 + 8;
              }
              iVar9 = local_80 - local_78;
              piVar7 = *(int **)(this + 4);
              local_3c = local_7c;
              local_38 = iVar9;
              if (piVar7 == piVar10) {
                ppBVar3 = &local_3c;
                goto LAB_083c6b58;
              }
            }
          }
          iVar12 = 0;
          if (piVar7 != (int *)0x0) {
            *piVar7 = (int)pBVar5;
            piVar7[1] = iVar9;
            iVar12 = *(int *)(this + 4);
            piVar10 = *(int **)(this + 8);
          }
          *(int *)(this + 4) = iVar12 + 8;
        }
        else {
          piVar10 = *(int **)(this + 8);
        }
LAB_083c6aef:
        local_44 = local_7c;
        piVar7 = *(int **)(this + 4);
        local_40 = local_80;
        if (piVar7 == piVar10) {
          std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_insert_aux
                    ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)this,piVar7,
                     &local_44,this);
        }
        else {
          iVar9 = 0;
          if (piVar7 != (int *)0x0) {
            *piVar7 = (int)local_7c;
            piVar7[1] = local_80;
            iVar9 = *(int *)(this + 4);
          }
          *(int *)(this + 4) = iVar9 + 8;
        }
        local_70 = local_70 + 1;
        iVar9 = iVar11;
      } while (local_70 < param_4);
    }
  }
  return;
}

