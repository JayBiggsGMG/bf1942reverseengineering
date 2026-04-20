// Original: addBundleChilds
// Cleaned: addBundleChilds
// Address: 0x081AF370


/* dice::ref2::world::BundleTemplate::addBundleChilds(dice::ref2::world::IPlayerObject*) const */

void __thiscall
dice::ref2::world::BundleTemplate::addBundleChilds(BundleTemplate *this,IPlayerObject *param_1)

{
  int iVar1;
  int *piVar2;
  string *psVar3;
  ostream *poVar4;
  allocator *paVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  allocator *extraout_ECX_01;
  allocator *extraout_ECX_02;
  int *piVar7;
  string *unaff_ESI;
  char cVar8;
  undefined1 *puVar9;
  string *psVar10;
  allocator *paVar11;
  allocator *paVar12;
  allocator *paVar13;
  allocator *local_1c0;
  Debug local_1bc [16];
  ostream local_1ac [224];
  string local_cc [16];
  int local_bc [4];
  int local_ac [4];
  string local_9c [16];
  int local_8c [31];
  
  cVar8 = '\0';
  for (local_1c0 = *(allocator **)(this + 0x140); local_1c0 != *(allocator **)(this + 0x144);
      local_1c0 = local_1c0 + 4) {
    psVar10 = *(string **)local_1c0;
    if (*(int *)(psVar10 + 8) < 1) {
      paVar12 = local_1c0;
      paVar13 = local_1c0;
      piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,psVar10,local_1c0,local_1c0);
      paVar5 = extraout_ECX_02;
    }
    else {
      randomCounter = randomCounter + 1;
      if (*(int *)(psVar10 + 8) < (int)randomCounter) {
        randomCounter = (allocator *)0x1;
      }
      paVar13 = randomCounter;
      unaff_ESI = local_cc;
      *(undefined1 *)(*(int *)psVar10 + *(int *)(*(int *)psVar10 + -0xc)) =
           std::string::_Rep::_S_terminal;
      sprintf((char *)local_9c,"%s%d",*(undefined4 *)psVar10,paVar13);
      paVar12 = (allocator *)local_bc;
      psVar10 = (string *)local_ac;
      std::string::string(psVar10,(char *)local_9c,paVar12);
      piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,psVar10);
      paVar5 = (allocator *)(local_ac[0] + -0xc);
      LOCK();
      piVar7 = (int *)(local_ac[0] + -4);
      paVar11 = (allocator *)*piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if ((int)paVar11 < 1) {
        psVar10 = unaff_ESI;
        paVar13 = paVar11;
        std::string::_Rep::_M_destroy(paVar5);
        paVar5 = extraout_ECX_01;
        paVar12 = paVar11;
      }
    }
    if (piVar2 == (int *)0x0) {
      psVar10 = *(string **)local_1c0;
      std::string::string((string *)local_8c,"",(allocator *)local_cc);
      paVar12 = (allocator *)local_ac;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_bc,"",paVar12);
      Debug::Debug(local_1bc,4,(string *)local_bc,0,local_8c,puVar9,paVar12,paVar5);
      psVar3 = (string *)(**(code **)(*(int *)this + 0x14))(this);
      poVar4 = std::operator<<(local_1ac,psVar3);
      poVar4 = std::operator<<(poVar4," addBundleChilds() template not found:");
      unaff_ESI = local_9c;
      std::operator<<(poVar4,psVar10);
      Debug::~Debug(local_1bc);
      LOCK();
      piVar2 = (int *)(local_bc[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
      }
      LOCK();
      piVar2 = (int *)(local_8c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
    }
    else {
      piVar7 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2,psVar10,paVar12,paVar13);
      uVar6 = extraout_ECX;
      if (piVar2 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,unaff_ESI,unaff_ESI);
        uVar6 = extraout_ECX_00;
      }
      (**(code **)(*piVar7 + 0xac))(piVar7,(int)cVar8,uVar6,uVar6);
      unaff_ESI = (string *)param_1;
      (**(code **)(*(int *)param_1 + 0x80))(param_1,piVar7);
      (**(code **)(*piVar7 + 0x78))(piVar7,*(int *)local_1c0 + 0xc);
      (**(code **)(*piVar7 + 0x14))(piVar7);
    }
    cVar8 = cVar8 + '\x01';
  }
  return;
}

