// Original: execute
// Cleaned: execute
// Address: 0x0862BD70


/* dice::bf::ai::EntryTankResetControls::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTankResetControls::execute
          (EntryTankResetControls *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  ostream *poVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  undefined4 uVar12;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryTankResetControls.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x33;
  cVar4 = BAPAResetControls::hasSingleInput((BAPAResetControls *)param_1);
  if (cVar4 == '\0') {
    *param_4 = true;
    bVar6 = (bool)TankControl::resetControls
                            (*(PlayerInput **)(param_2 + 4),(bool)param_1[0x15],
                             SUB41(*(PlayerInput **)(param_2 + 4),0),(bool)param_1[0x14]);
    *param_3 = bVar6;
    return 1;
  }
  iVar3 = *(int *)(param_2 + 4);
  uVar9 = BAPAResetControls::getInput((BAPAResetControls *)param_1);
  uVar12 = (undefined4)(uVar9 >> 0x20);
  uVar7 = (uint)uVar9;
  if (0x36 < uVar7) {
    std::string::string(local_11c,"",local_12c);
    paVar11 = local_14c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar10,paVar11,uVar12);
    poVar8 = std::operator<<(local_fc,"1 setInput out of range: ");
    if (((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 8) == 0)) {
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar7);
    }
    else {
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar7);
    }
    poVar8 = std::operator<<(poVar8,". Max is: ");
    std::ostream::operator<<(poVar8,0x37);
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
    if (0x36 < uVar7) goto LAB_0862be08;
  }
  bVar5 = (byte)uVar9 & 0x1f;
  bVar5 = (byte)(*(uint *)(iVar3 + 0xdc) >> bVar5) | (byte)(*(uint *)(iVar3 + 0xe0) << 0x20 - bVar5)
  ;
  if ((uVar9 & 0x20) != 0) {
    bVar5 = (byte)(*(uint *)(iVar3 + 0xe0) >> ((byte)uVar9 & 0x1f));
  }
  bVar5 = bVar5 & 1;
LAB_0862be08:
  if (bVar5 != 0) {
    *(undefined4 *)(iVar3 + uVar7 * 4) = 0;
  }
  *param_3 = true;
  *param_4 = true;
  return 1;
}

