// Original: modifiedLine
// Cleaned: modifiedLine
// Address: 0x08608E80


/* dice::bf::ai::Bresenham<dice::bf::ai::(anonymous namespace)::ObjectImage>::modifiedLine(int, int,
   int, int) const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::modifiedLine
          (Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> *this,int param_1,int param_2
          ,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_168;
  int local_164;
  int local_160;
  
  param_4 = param_4 - param_2;
  piVar1 = *(int **)this;
  iVar5 = param_3 - param_1;
  if ((char)piVar1[4] == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x7f;
  }
  *(undefined1 *)(param_2 * *piVar1 + param_1 + piVar1[3]) = uVar4;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
    local_164 = -1;
  }
  else {
    local_164 = 1;
  }
  if (param_4 < 0) {
    param_4 = -param_4;
    local_168 = -1;
  }
  else {
    local_168 = 1;
  }
  iVar3 = iVar5 * 2;
  iVar2 = param_4 * 2;
  if (iVar2 < iVar3) {
    iVar7 = iVar5;
    local_160 = iVar5;
    if (0 < iVar5) {
      do {
        iVar8 = iVar7 + iVar2;
        param_1 = param_1 + local_164;
        if (iVar3 < iVar8) {
          iVar8 = iVar8 + iVar5 * -2;
          param_2 = param_2 + local_168;
          if (iVar7 + iVar8 < iVar3) {
            piVar1 = *(int **)this;
            if ((char)piVar1[4] == '\0') {
              uVar4 = 0;
            }
            else {
              uVar4 = 0x7f;
            }
            *(undefined1 *)((param_2 - local_168) * *piVar1 + param_1 + piVar1[3]) = uVar4;
          }
          else {
            if (iVar3 < iVar7 + iVar8) {
              piVar1 = *(int **)this;
              iVar7 = piVar1[3];
              iVar6 = param_2 * *piVar1 + (param_1 - local_164);
              if ((char)piVar1[4] == '\0') {
                uVar4 = 0;
              }
              else {
                uVar4 = 0x7f;
              }
            }
            else {
              piVar1 = *(int **)this;
              if ((char)piVar1[4] == '\0') {
                uVar4 = 0;
              }
              else {
                uVar4 = 0x7f;
              }
              *(undefined1 *)((param_2 - local_168) * *piVar1 + param_1 + piVar1[3]) = uVar4;
              piVar1 = *(int **)this;
              iVar7 = piVar1[3];
              iVar6 = param_2 * *piVar1 + (param_1 - local_164);
              if ((char)piVar1[4] == '\0') {
                uVar4 = 0;
              }
              else {
                uVar4 = 0x7f;
              }
            }
            *(undefined1 *)(iVar6 + iVar7) = uVar4;
          }
        }
        piVar1 = *(int **)this;
        if ((char)piVar1[4] == '\0') {
          uVar4 = 0;
        }
        else {
          uVar4 = 0x7f;
        }
        *(undefined1 *)(param_2 * *piVar1 + param_1 + piVar1[3]) = uVar4;
        local_160 = local_160 + -1;
        iVar7 = iVar8;
      } while (local_160 != 0);
    }
  }
  else {
    local_160 = 0;
    iVar5 = param_4;
    if (0 < param_4) {
      do {
        iVar7 = iVar5 + iVar3;
        param_2 = param_2 + local_168;
        if (iVar2 < iVar7) {
          iVar7 = iVar7 + param_4 * -2;
          param_1 = param_1 + local_164;
          if (iVar5 + iVar7 < iVar2) {
            piVar1 = *(int **)this;
            if ((char)piVar1[4] == '\0') {
              uVar4 = 0;
            }
            else {
              uVar4 = 0x7f;
            }
            *(undefined1 *)(param_2 * *piVar1 + (param_1 - local_164) + piVar1[3]) = uVar4;
          }
          else {
            if (iVar5 + iVar7 <= iVar2) {
              piVar1 = *(int **)this;
              if ((char)piVar1[4] == '\0') {
                uVar4 = 0;
              }
              else {
                uVar4 = 0x7f;
              }
              *(undefined1 *)(param_2 * *piVar1 + (param_1 - local_164) + piVar1[3]) = uVar4;
            }
            piVar1 = *(int **)this;
            if ((char)piVar1[4] == '\0') {
              uVar4 = 0;
            }
            else {
              uVar4 = 0x7f;
            }
            *(undefined1 *)((param_2 - local_168) * *piVar1 + param_1 + piVar1[3]) = uVar4;
          }
        }
        piVar1 = *(int **)this;
        if ((char)piVar1[4] == '\0') {
          uVar4 = 0;
        }
        else {
          uVar4 = 0x7f;
        }
        *(undefined1 *)(param_2 * *piVar1 + param_1 + piVar1[3]) = uVar4;
        local_160 = local_160 + 1;
        iVar5 = iVar7;
      } while (local_160 < param_4);
    }
  }
  return;
}

