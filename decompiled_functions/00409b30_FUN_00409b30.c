// Function: FUN_00409b30
// Address: 00409b30


void __fastcall
FUN_00409b30(int param_1,basic_ostream<char,struct_std::char_traits<char>_> *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      puVar3 = (undefined4 *)(param_1 + 4);
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      bVar1 = *(byte *)((int)puVar3 + uVar7);
      iVar5 = (int)(char)bVar1;
      pbVar4 = param_2;
      if (iVar5 == 0x26) {
        pcVar8 = "&amp;";
LAB_00409bda:
        std::operator<<(pbVar4,pcVar8);
      }
      else {
        if (iVar5 == 0x3c) {
          pcVar8 = "&lt;";
          goto LAB_00409bda;
        }
        if (iVar5 == 0x3e) {
          pcVar8 = "&gt;";
          goto LAB_00409bda;
        }
        if ((0x7f < bVar1) || (iVar5 = isprint(iVar5), iVar5 == 0)) {
          uVar6 = (uint)bVar1;
          pcVar8 = "</bf:nonprint>";
          pbVar4 = std::operator<<(param_2,"<bf:nonprint>");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6)
          ;
          goto LAB_00409bda;
        }
        std::operator<<(param_2,bVar1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  return;
}


