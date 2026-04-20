// Original: escapeToStream
// Cleaned: escapeToStream
// Address: 0x08060180


/* dice::bf::EventLogger::escapeToStream(std::string const&, std::ostream&) */

void dice::bf::EventLogger::escapeToStream(string *param_1,ostream *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = 0;
  iVar3 = *(int *)param_1;
  uVar2 = *(uint *)(iVar3 + -0xc);
  if (uVar2 == 0) {
    return;
  }
  do {
    bVar1 = *(byte *)(uVar5 + iVar3);
    poVar4 = param_2;
    if (bVar1 == 0x3c) {
      pcVar6 = "&lt;";
LAB_08060223:
      std::operator<<(poVar4,pcVar6);
    }
    else {
      if ('<' < (char)bVar1) {
        if (bVar1 != 0x3e) goto LAB_080601be;
        pcVar6 = "&gt;";
        goto LAB_08060223;
      }
      if (bVar1 == 0x26) {
        pcVar6 = "&amp;";
        goto LAB_08060223;
      }
LAB_080601be:
      iVar3 = isascii((int)(char)bVar1);
      if ((iVar3 == 0) || (iVar3 = isprint((int)(char)bVar1), iVar3 == 0)) {
        poVar4 = std::operator<<(param_2,"<bf:nonprint>");
        if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,(uint)bVar1);
        }
        else {
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,(uint)bVar1);
        }
        pcVar6 = "</bf:nonprint>";
        goto LAB_08060223;
      }
      std::operator<<(param_2,bVar1);
    }
    uVar5 = uVar5 + 1;
    if (uVar2 <= uVar5) {
      return;
    }
    iVar3 = *(int *)param_1;
  } while( true );
}

