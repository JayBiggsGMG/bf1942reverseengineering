/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::escapeToStream
 * Entry: 0054ebe8
 * Naming: semantic
 */


/* dice::bf::EventLogger::escapeToStream(std::string const&, std::ostream&) */

void dice::bf::EventLogger::escapeToStream(string *param_1,ostream *param_2)

{
  string sVar1;
  string sVar2;
  bool bVar3;
  ushort uVar4;
  string *psVar5;
  int iVar6;
  ostream *poVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  poVar7 = (ostream *)0x54ec04;
  if (((ulonglong)(uint)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar9 = (byte)*param_1 & 0x7f;
  }
  else {
    uVar9 = *(uint *)(param_1 + 4);
  }
  sVar1 = *param_1;
  uVar10 = 0;
  do {
    if (uVar9 <= uVar10) {
      return;
    }
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
      psVar5 = param_1 + 1;
    }
    else {
      psVar5 = *(string **)(param_1 + 8);
    }
    sVar2 = psVar5[uVar10];
    if (sVar2 == (string)0x3c) {
      poVar7 = std::operator<<(param_2,"&lt;");
    }
    else {
      uVar8 = (uint)(char)sVar2;
      if ((char)sVar2 < '<') {
        if (uVar8 == 0x26) {
          poVar7 = std::operator<<(param_2,"&amp;");
        }
        else {
LAB_0054ecb4:
          if (uVar8 < 0x80) {
            bVar3 = false;
            if (((int)uVar8 < 0) || (0xff < (int)uVar8)) {
              bVar3 = true;
            }
            if (bVar3) {
              uVar4 = 0;
            }
            else {
              iVar6 = ___msl_GetThreadLocalData(poVar7);
              uVar4 = *(ushort *)(*(int *)(*(int *)(iVar6 + 0x1b4) + 8) + (char)sVar2 * 2) & 0x40;
            }
            if (uVar4 != 0) {
              poVar7 = std::operator<<(param_2,(char)sVar2);
              goto LAB_0054ed30;
            }
          }
          poVar7 = std::operator<<(param_2,"<bf:nonprint>");
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,(uint)(byte)sVar2);
          poVar7 = std::operator<<(poVar7,"</bf:nonprint>");
        }
      }
      else {
        if (sVar2 != (string)0x3e) goto LAB_0054ecb4;
        poVar7 = std::operator<<(param_2,"&gt;");
      }
    }
LAB_0054ed30:
    uVar10 = uVar10 + 1;
  } while( true );
}


