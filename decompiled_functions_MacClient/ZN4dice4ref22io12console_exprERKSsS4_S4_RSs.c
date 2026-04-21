/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io12console_exprERKSsS4_S4_RSs
 * Entry: 0029d698
 * Naming: semantic
 */


ulonglong __ZN4dice4ref22io12console_exprERKSsS4_S4_RSs
                    (string *param_1,string *param_2,byte *param_3,string *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  string *psVar5;
  int iVar6;
  ulonglong uVar4;
  byte *pbVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  string asStack_50 [12];
  string asStack_44 [68];
  
  std::string::assign(param_4,"");
  uVar2 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar2 == 0) {
    uVar8 = *(uint *)(param_1 + 4);
  }
  else {
    uVar8 = (byte)*param_1 & 0x7f;
  }
  if (uVar8 == 0) {
    std::string::assign(param_4,"Error: Syntax error in expression!");
    return 0;
  }
  if (uVar2 == 0) {
    psVar5 = *(string **)(param_1 + 8);
  }
  else {
    psVar5 = param_1 + 1;
  }
  dVar9 = _atof((char *)psVar5);
  dVar9 = (double)(float)dVar9;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar5 = param_1 + 1;
  }
  else {
    psVar5 = *(string **)(param_1 + 8);
  }
  iVar6 = _atoi((char *)psVar5);
  uVar2 = -(((-(longlong)iVar6 | (longlong)iVar6) << 0x20) >> 0x3f);
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_2 + 4);
  }
  if (uVar4 == 0) {
    return uVar2;
  }
  iVar6 = std::string::compare(param_1,"!");
  if ((iVar6 == 0) || (iVar6 = std::string::compare(param_1,"not"), iVar6 == 0)) {
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      uVar4 = (ulonglong)*param_3 & 0x7f;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(param_3 + 4);
    }
    if (uVar4 == 0) {
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      iVar6 = _atoi((char *)param_2);
      return (ulonglong)(LZCOUNT(iVar6) << 0x20) >> 0x25;
    }
  }
  uVar4 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
  if (uVar4 == 0) {
    uVar8 = *(uint *)(param_2 + 4);
  }
  else {
    uVar8 = (byte)*param_2 & 0x7f;
  }
  if (uVar8 == 0) {
LAB_0029d844:
    if (uVar4 == 0) {
      uVar8 = *(uint *)(param_2 + 4);
    }
    else {
      uVar8 = (byte)*param_2 & 0x7f;
    }
    if (uVar8 == 0) {
      if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)*param_3 & 0x7f;
      }
      else {
        uVar4 = (ulonglong)*(uint *)(param_3 + 4);
      }
      if (uVar4 != 0) goto LAB_0029d884;
    }
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      pbVar7 = param_3 + 1;
    }
    else {
      pbVar7 = *(byte **)(param_3 + 8);
    }
    dVar10 = _atof((char *)pbVar7);
    dVar10 = (double)(float)dVar10;
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      pbVar7 = param_3 + 1;
    }
    else {
      pbVar7 = *(byte **)(param_3 + 8);
    }
    iVar6 = _atoi((char *)pbVar7);
    lVar1 = (-(longlong)iVar6 | (longlong)iVar6) << 0x20;
    iVar6 = std::string::compare(param_2,"=");
    if (((iVar6 == 0) || (iVar6 = std::string::compare(param_2,"=="), iVar6 == 0)) ||
       (iVar6 = std::string::compare(param_2,"equals"), iVar6 == 0)) {
      uVar4 = std::operator==(param_1,param_3);
    }
    else {
      iVar6 = std::string::compare(param_2,"!=");
      if ((iVar6 == 0) || (iVar6 = std::string::compare(param_2,"notEquals"), iVar6 == 0)) {
        uVar8 = std::operator==(param_1,param_3);
        uVar4 = (ulonglong)(LZCOUNT(uVar8 & 0xff) << 0x20) >> 0x25;
      }
      else {
        iVar6 = std::string::compare(param_2,">");
        if ((iVar6 == 0) || (iVar6 = std::string::compare(param_2,"greaterThan"), iVar6 == 0)) {
          uVar4 = (ulonglong)(((uint)(byte)((dVar10 < dVar9) << 2) << 0x1c) >> 0x1e);
        }
        else {
          iVar6 = std::string::compare(param_2,">=");
          if ((iVar6 == 0) ||
             (iVar6 = std::string::compare(param_2,"greaterOrEqualThan"), iVar6 == 0)) {
            uVar4 = (ulonglong)(((uint)(byte)((dVar10 <= dVar9) << 1) << 0x1c) >> 0x1d);
          }
          else {
            iVar6 = std::string::compare(param_2,"<");
            if ((iVar6 == 0) || (iVar6 = std::string::compare(param_2,"lessThan"), iVar6 == 0)) {
              uVar4 = (ulonglong)(((uint)(byte)((dVar9 < dVar10) << 3) << 0x1c) >> 0x1f);
            }
            else {
              iVar6 = std::string::compare(param_2,"<=");
              if ((iVar6 == 0) ||
                 (iVar6 = std::string::compare(param_2,"lessOrEqualThan"), iVar6 == 0)) {
                uVar4 = (ulonglong)(((uint)(byte)((dVar9 <= dVar10) << 1) << 0x1c) >> 0x1d);
              }
              else {
                iVar6 = std::string::compare(param_2,"&");
                if (((iVar6 == 0) || (iVar6 = std::string::compare(param_2,"&&"), iVar6 == 0)) ||
                   (iVar6 = std::string::compare(param_2,"and"), iVar6 == 0)) {
                  uVar4 = 0;
                  if ((uVar2 != 0) && (lVar1 < 0)) {
                    uVar4 = 1;
                  }
                }
                else {
                  iVar6 = std::string::compare(param_2,"|");
                  if (((iVar6 == 0) || (iVar6 = std::string::compare(param_2,"||"), iVar6 == 0)) ||
                     (iVar6 = std::string::compare(param_2,"or"), iVar6 == 0)) {
                    uVar4 = 0;
                    if ((uVar2 != 0) || (lVar1 < 0)) {
                      uVar4 = 1;
                    }
                  }
                  else {
                    std::operator+((char *)asStack_50,
                                   (string *)"Error: Unknown operand in expression \"");
                    std::operator+(asStack_44,(char *)asStack_50);
                    std::string::assign(param_4,asStack_44);
                    std::string::~string(asStack_44);
                    std::string::~string(asStack_50);
                    uVar4 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)*param_3 & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_3 + 4);
    }
    if (uVar3 != 0) goto LAB_0029d844;
LAB_0029d884:
    std::string::assign(param_4,"Error: Syntax error in expression!");
    uVar4 = 0;
  }
  return uVar4;
}


