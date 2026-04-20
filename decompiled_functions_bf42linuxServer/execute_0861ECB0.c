// Original: execute
// Cleaned: execute
// Address: 0x0861ECB0


/* dice::bf::ai::EntryInfanteryResetControls::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryInfanteryResetControls::execute
          (EntryInfanteryResetControls *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  ostream *poVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  undefined4 uVar11;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "AIPlanInterpreter/EntryInfanteryResetControls.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0x34;
  cVar4 = BAPAResetControls::hasSingleInput((BAPAResetControls *)param_1);
  if (cVar4 == '\0') {
    infanteryResetControls
              (*(PlayerInput **)(param_2 + 4),(bool)param_1[0x15],
               SUB41(*(PlayerInput **)(param_2 + 4),0),(bool)param_1[0x14]);
    *param_4 = true;
    *param_3 = true;
    return 1;
  }
  iVar3 = *(int *)(param_2 + 4);
  uVar8 = BAPAResetControls::getInput((BAPAResetControls *)param_1);
  uVar11 = (undefined4)(uVar8 >> 0x20);
  uVar6 = (uint)uVar8;
  if (0x36 < uVar6) {
    std::string::string(local_11c,"",local_12c);
    paVar10 = local_14c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar9,paVar10,uVar11);
    poVar7 = std::operator<<(local_fc,"1 setInput out of range: ");
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,uVar6);
    }
    else {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,uVar6);
    }
    poVar7 = std::operator<<(poVar7,". Max is: ");
    std::ostream::operator<<(poVar7,0x37);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
    bVar5 = 0;
    if (0x36 < uVar6) goto LAB_0861ed48;
  }
  bVar5 = (byte)uVar8 & 0x1f;
  bVar5 = (byte)(*(uint *)(iVar3 + 0xdc) >> bVar5) | (byte)(*(uint *)(iVar3 + 0xe0) << 0x20 - bVar5)
  ;
  if ((uVar8 & 0x20) != 0) {
    bVar5 = (byte)(*(uint *)(iVar3 + 0xe0) >> ((byte)uVar8 & 0x1f));
  }
  bVar5 = bVar5 & 1;
LAB_0861ed48:
  if (bVar5 != 0) {
    *(undefined4 *)(iVar3 + uVar6 * 4) = 0;
  }
  *param_3 = true;
  *param_4 = true;
  return 1;
}

