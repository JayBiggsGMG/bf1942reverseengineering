// Original: listOrderPositions
// Cleaned: listOrderPositions
// Address: 0x0864E9A0


/* dice::bf::ai::AIStrategicObjectManager::listOrderPositions() */

string * dice::bf::ai::AIStrategicObjectManager::listOrderPositions(void)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  BaseVector2 *pBVar4;
  string *psVar5;
  ostream *poVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  string *in_stack_00000004;
  int in_stack_00000008;
  char *pcVar8;
  undefined4 uVar9;
  allocator local_14c [64];
  undefined *local_10c;
  undefined4 local_108 [2];
  uint auStack_100 [18];
  int local_b8;
  undefined *local_b4;
  ios_base local_b0 [160];
  
  bVar2 = false;
  if ((*(int *)(in_stack_00000008 + 0x38) == *(int *)(in_stack_00000008 + 0x20)) ||
     (IAIPathfinding::instance == (int *)0x0)) {
    bVar2 = true;
  }
  if (bVar2) {
    std::string::string(in_stack_00000004,"",local_14c);
  }
  else {
    std::ios_base::ios_base(local_b0);
    local_b4 = (undefined *)0x8712490;
    uVar9 = 0;
    std::ostream::ostream((ostream *)&local_10c,(streambuf *)(std::ostringstream::VTT + 4));
    local_10c = &DAT_0871267c;
    local_b4 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_108,0x10,uVar9);
    pcVar8 = (char *)local_108;
    uVar7 = 0;
    std::ios::init((EVP_PKEY_CTX *)&local_b4);
    while( true ) {
      uVar3 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance,pcVar8);
      if (uVar3 <= uVar7) break;
      piVar1 = *(int **)(*(int *)(in_stack_00000008 + 0x38) + 0x14);
      pBVar4 = (BaseVector2 *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar7,1,extraout_ECX);
      psVar5 = (string *)
               (**(code **)(*IAIPathfinding::instance + 0x1c))(IAIPathfinding::instance,uVar7);
      if (((*(uint *)((int)auStack_100 + *(int *)(local_10c + -0xc)) & 0x40) == 0) &&
         ((*(uint *)((int)auStack_100 + *(int *)(local_10c + -0xc)) & 8) == 0)) {
        poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_10c,uVar7);
      }
      else {
        poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_10c,uVar7);
      }
      uVar7 = uVar7 + 1;
      poVar6 = std::operator<<(poVar6," ");
      poVar6 = std::operator<<(poVar6,psVar5);
      poVar6 = std::operator<<(poVar6," ");
      poVar6 = ref2::operator<<(poVar6,pBVar4);
      pcVar8 = "\n";
      std::operator<<(poVar6,"\n");
    }
    std::stringbuf::str();
    local_10c = &DAT_0871267c;
    local_b4 = &DAT_08712690;
    local_108[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_108);
    std::ostream::~ostream((ostream *)&local_10c);
    std::ios::~ios((ios *)&local_b4);
  }
  return in_stack_00000004;
}

