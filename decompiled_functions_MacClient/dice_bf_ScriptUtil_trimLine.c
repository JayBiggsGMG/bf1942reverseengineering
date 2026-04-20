/*
 * Program: Battlefield 1942
 * Function: dice::bf::ScriptUtil::trimLine
 * Entry: 003d2a64
 * Naming: semantic
 */


/* dice::bf::ScriptUtil::trimLine(std::string const&, std::string&) */

void dice::bf::ScriptUtil::trimLine(string *param_1,string *param_2)

{
  string sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  undefined4 local_20;
  string *local_14;
  
  std::string::do_replace(param_2,0,0xffffffffffffffff,0,0,local_20);
  sVar1 = *param_1;
  uVar2 = ((ulonglong)(byte)sVar1 << 0x20) >> 0x27;
  uVar3 = (ulonglong)(LZCOUNT((uint)((byte)sVar1 >> 7)) << 0x20) >> 0x25;
  if (uVar3 == 0) {
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  }
  else {
    uVar4 = (ulonglong)(byte)sVar1 & 0x7f;
  }
  if (uVar4 != 0) {
    uVar9 = 0;
    iVar5 = 0;
    if (uVar3 == 0) {
      psVar7 = *(string **)(param_1 + 8);
    }
    else {
      psVar7 = param_1 + 1;
    }
    while( true ) {
      if (uVar2 == 0) {
        psVar8 = param_1 + 1;
        uVar6 = (byte)*param_1 & 0x7f;
      }
      else {
        psVar8 = *(string **)(param_1 + 8);
        uVar6 = *(uint *)(param_1 + 4);
      }
      if (psVar7 == psVar8 + uVar6) break;
      if (*psVar7 != (string)0x20) break;
      uVar9 = uVar9 + 1;
      psVar7 = psVar7 + 1;
    }
    if (uVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 4);
    }
    else {
      uVar6 = (byte)*param_1 & 0x7f;
    }
    if (uVar9 < uVar6) {
      if (uVar2 == 0) {
        local_14 = param_1 + 1;
        uVar6 = (byte)*param_1 & 0x7f;
      }
      else {
        local_14 = *(string **)(param_1 + 8);
        uVar6 = *(uint *)(param_1 + 4);
      }
      local_14 = local_14 + uVar6;
      while( true ) {
        if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
          psVar7 = *(string **)(param_1 + 8);
        }
        else {
          psVar7 = param_1 + 1;
        }
        if (local_14 == psVar7) break;
        if (local_14[-1] != (string)0x20) break;
        iVar5 = iVar5 + 1;
        local_14 = local_14 + -1;
      }
      if (((ulonglong)(uint)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        uVar6 = (byte)*param_1 & 0x7f;
      }
      else {
        uVar6 = *(uint *)(param_1 + 4);
      }
      while( true ) {
        if (uVar6 - iVar5 <= uVar9) break;
        if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
          psVar7 = param_1 + 1;
        }
        else {
          psVar7 = *(string **)(param_1 + 8);
        }
        std::string::operator+=(param_2,(char)psVar7[uVar9]);
        uVar9 = uVar9 + 1;
      }
    }
  }
  return;
}


