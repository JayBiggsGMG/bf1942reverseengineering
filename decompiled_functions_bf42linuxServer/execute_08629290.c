// Original: execute
// Cleaned: execute
// Address: 0x08629290


/* dice::bf::ai::EntryPlaneResetControls::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryPlaneResetControls::execute
          (EntryPlaneResetControls *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4
          )

{
  int iVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  ostream *poVar6;
  Information *pIVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  undefined4 uVar11;
  string local_15c [16];
  allocator local_14c [16];
  string local_13c [16];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar2 = informationManager;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryPlaneResetControls.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x35;
  uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar5 & 0xffff) == 0) ||
     (iVar1 = *piVar2 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar5 >> 0x10)) {
    pIVar7 = (Information *)0x0;
  }
  else {
    pIVar7 = *(Information **)(iVar1 + -8);
  }
  cVar3 = BAPAResetControls::hasSingleInput((BAPAResetControls *)param_1);
  if (cVar3 == '\0') {
    PlaneControl::resetControls
              (param_2,pIVar7,*(PlayerInput **)(param_2 + 4),(bool)param_1[0x14],(bool)param_1[0x15]
               ,(bool)param_1[0x16]);
    *param_4 = true;
    *param_3 = true;
    return 1;
  }
  iVar1 = *(int *)(param_2 + 4);
  uVar8 = BAPAResetControls::getInput((BAPAResetControls *)param_1);
  uVar11 = (undefined4)(uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  if (0x36 < uVar5) {
    std::string::string(local_15c,"",local_14c);
    paVar10 = local_12c;
    puVar9 = &DAT_08663f96;
    std::string::string(local_13c,"",paVar10);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar9,paVar10,uVar11);
    poVar6 = std::operator<<(local_fc,"1 setInput out of range: ");
    if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
    }
    else {
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
    }
    poVar6 = std::operator<<(poVar6,". Max is: ");
    std::ostream::operator<<(poVar6,0x37);
    ref2::Debug::~Debug(local_10c);
    std::string::~string(local_13c);
    std::string::~string(local_15c);
    bVar4 = 0;
    if (0x36 < uVar5) goto LAB_0862936d;
  }
  bVar4 = (byte)uVar8 & 0x1f;
  bVar4 = (byte)(*(uint *)(iVar1 + 0xdc) >> bVar4) | (byte)(*(uint *)(iVar1 + 0xe0) << 0x20 - bVar4)
  ;
  if ((uVar8 & 0x20) != 0) {
    bVar4 = (byte)(*(uint *)(iVar1 + 0xe0) >> ((byte)uVar8 & 0x1f));
  }
  bVar4 = bVar4 & 1;
LAB_0862936d:
  if (bVar4 != 0) {
    *(undefined4 *)(iVar1 + uVar5 * 4) = 0;
  }
  *param_3 = true;
  *param_4 = true;
  return 1;
}

