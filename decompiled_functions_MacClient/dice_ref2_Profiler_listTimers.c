/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::listTimers
 * Entry: 003a4210
 * Naming: semantic
 */


/* dice::ref2::Profiler::listTimers() */

void dice::ref2::Profiler::listTimers(void)

{
  char *pcVar1;
  char *pcVar2;
  string *in_r3;
  int in_r4;
  byte *pbVar3;
  ulonglong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  string asStack_40 [64];
  
  *(undefined4 *)in_r3 = 0;
  pbVar5 = (byte *)(in_r4 + 0x44c);
  *(undefined4 *)(in_r3 + 4) = 0;
  pbVar6 = (byte *)(in_r4 + 0x440);
  *(undefined4 *)(in_r3 + 8) = 0;
  uVar4 = 0;
  iVar7 = in_r4;
  while( true ) {
    if ((ulonglong)*(uint *)(section_000014c0.sectname + in_r4 + 0xc) <= (uVar4 & 0xffffffff))
    break;
    pcVar1 = "false";
    if ((((ulonglong)*pbVar5 << 0x20) >> 0x21 & 1) != 0) {
      pcVar1 = "true";
    }
    pcVar2 = "false";
    if ((*pbVar5 & 1) != 0) {
      pcVar2 = "true";
    }
    if (((ulonglong)*pbVar6 << 0x20) >> 0x27 == 0) {
      pbVar3 = pbVar6 + 1;
    }
    else {
      pbVar3 = *(byte **)(iVar7 + 0x448);
    }
    formatString((char *)asStack_40,"%-3d %-30s enable(%s), VTune(%s)\n",uVar4,pbVar3,pcVar2,pcVar1)
    ;
    std::string::append(in_r3);
    std::string::~string(asStack_40);
    pbVar5 = pbVar5 + 0x10;
    pbVar6 = pbVar6 + 0x10;
    iVar7 = iVar7 + 0x10;
    uVar4 = uVar4 + 1;
  }
  return;
}


