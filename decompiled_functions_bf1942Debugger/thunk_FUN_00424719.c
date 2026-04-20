/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424719
 * Entry: 0040993f
 * Naming: address-based
 */


void thunk_FUN_00424719(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_ostream<char,struct_std::char_traits<char>_> *in_EDX;
  uint uVar6;
  char *pcVar7;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      if (*(uint *)(in_ECX + 0x18) < 0x10) {
        iVar3 = in_ECX + 4;
      }
      else {
        iVar3 = *(int *)(in_ECX + 4);
      }
      bVar1 = *(byte *)(iVar3 + uVar6);
      iVar3 = (int)(char)bVar1;
      pbVar5 = in_EDX;
      if (iVar3 == 0x26) {
        pcVar7 = "&amp;";
LAB_004247be:
        std::operator<<(pbVar5,pcVar7);
      }
      else {
        if (iVar3 == 0x3c) {
          pcVar7 = "&lt;";
          goto LAB_004247be;
        }
        if (iVar3 == 0x3e) {
          pcVar7 = "&gt;";
          goto LAB_004247be;
        }
        if ((0x7f < bVar1) || (iVar3 = isprint(iVar3), iVar3 == 0)) {
          uVar4 = (uint)bVar1;
          pcVar7 = "</bf:nonprint>";
          pbVar5 = std::operator<<(in_EDX,"<bf:nonprint>");
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4)
          ;
          goto LAB_004247be;
        }
        std::operator<<(in_EDX,bVar1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  return;
}


