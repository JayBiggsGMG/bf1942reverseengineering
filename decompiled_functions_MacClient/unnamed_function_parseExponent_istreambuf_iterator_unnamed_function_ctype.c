/*
 * Program: Battlefield 1942
 * Function: std::__parseExponent<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
 * Entry: 00803054
 * Naming: semantic
 */


/* __bool8 std::__parseExponent<std::istreambuf_iterator<char, std::char_traits<char> >,
   std::ctype<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&, __bool8,
   std::ctype<char> const&, std::ios_base::iostate&, std::_BCD&) */

undefined8
std::__parseExponent<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
          (uint *param_1,ulonglong param_2,int *param_3,byte *param_4,int param_5)

{
  int *piVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  uint uVar4;
  short sVar8;
  int iVar9;
  
  piVar1 = (int *)*param_1;
  if (((-ZEXT48(piVar1) | ZEXT48(piVar1)) << 0x20) >> 0x3f == ((-param_2 | param_2) << 0x20) >> 0x3f
     ) {
    uVar3 = 0;
  }
  else {
    if ((undefined1 *)piVar1[2] < (undefined1 *)piVar1[3]) {
      uVar5 = *(undefined1 *)piVar1[2];
    }
    else {
      uVar5 = (**(code **)(*piVar1 + 0x24))();
    }
    uVar5 = (**(code **)(*param_3 + 8))(param_3,uVar5);
    cVar6 = (**(code **)(*param_3 + 0x20))(param_3,uVar5,0);
    if (cVar6 == 'E') {
      piVar1 = (int *)*param_1;
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[2] = piVar1[2] + 1;
      }
      else {
        (**(code **)(*piVar1 + 0x28))();
      }
      piVar1 = (int *)*param_1;
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar4 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar4 = (**(code **)(*piVar1 + 0x24))();
      }
      if (uVar4 == 0xffffffff) {
        *param_1 = 0;
      }
      if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
          ((-param_2 | param_2) << 0x20) >> 0x3f) {
        uVar3 = 0;
        *param_4 = *param_4 | 6;
      }
      else {
        cVar6 = __parsesign<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
                          (param_1,param_2,param_4,param_3);
        uVar2 = ((-param_2 | param_2) << 0x20) >> 0x3f;
        if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f == uVar2) {
          uVar3 = 0;
          *param_4 = *param_4 | 4;
        }
        else {
          sVar8 = 0;
          iVar9 = 0;
          do {
            piVar1 = (int *)*param_1;
            if ((char *)piVar1[2] < (char *)piVar1[3]) {
              cVar7 = *(char *)piVar1[2];
            }
            else {
              cVar7 = (**(code **)(*piVar1 + 0x24))();
            }
            if ((*(ushort *)(param_3[2] + ((uint)(((longlong)cVar7 & 0xffffffffU) << 1) & 0x1fe)) &
                8) == 0) break;
            cVar7 = (**(code **)(*param_3 + 0x20))(param_3,(longlong)cVar7,0);
            piVar1 = (int *)*param_1;
            sVar8 = (short)cVar7 + sVar8 * 10 + -0x30;
            iVar9 = iVar9 + 1;
            if ((uint)piVar1[2] < (uint)piVar1[3]) {
              piVar1[2] = piVar1[2] + 1;
            }
            else {
              (**(code **)(*piVar1 + 0x28))(piVar1);
            }
            piVar1 = (int *)*param_1;
            if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
              uVar4 = (uint)*(byte *)piVar1[2];
            }
            else {
              uVar4 = (**(code **)(*piVar1 + 0x24))();
            }
            if (uVar4 == 0xffffffff) {
              *param_1 = 0;
            }
            if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f == uVar2) {
              *param_4 = *param_4 | 2;
              break;
            }
          } while (iVar9 < 10);
          if (iVar9 == 0) {
            uVar3 = 0;
            *param_4 = *param_4 | 4;
          }
          else {
            if (cVar6 != '\0') {
              sVar8 = -sVar8;
            }
            uVar3 = 1;
            *(short *)(param_5 + 0xc) = *(short *)(param_5 + 0xc) + sVar8;
          }
        }
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


