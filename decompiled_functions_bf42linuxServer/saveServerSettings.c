// Original: saveServerSettings
// Cleaned: saveServerSettings
// Address: 0x080C8170


/* dice::bf::Setup::saveServerSettings(dice::bf::ServerSettings) */

void __thiscall dice::bf::Setup::saveServerSettings(Setup *this,string *param_2)

{
  int *piVar1;
  size_t *psVar2;
  int iVar3;
  ostream *poVar4;
  undefined1 *__n;
  void *pvVar5;
  size_t sVar6;
  allocator *paVar7;
  size_t extraout_ECX;
  size_t extraout_ECX_00;
  size_t extraout_ECX_01;
  size_t extraout_ECX_02;
  size_t extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  allocator *extraout_ECX_06;
  allocator *extraout_ECX_07;
  allocator *extraout_ECX_08;
  allocator *extraout_ECX_09;
  allocator *extraout_ECX_10;
  allocator *extraout_ECX_11;
  allocator *extraout_ECX_12;
  allocator *extraout_ECX_13;
  allocator *extraout_ECX_14;
  allocator *extraout_ECX_15;
  allocator *extraout_ECX_16;
  allocator *extraout_ECX_17;
  allocator *extraout_ECX_18;
  allocator *extraout_ECX_19;
  allocator *extraout_ECX_20;
  allocator *extraout_ECX_21;
  allocator *extraout_ECX_22;
  allocator *extraout_ECX_23;
  allocator *extraout_ECX_24;
  allocator *extraout_ECX_25;
  allocator *extraout_ECX_26;
  void *extraout_ECX_27;
  size_t extraout_ECX_28;
  void *extraout_ECX_29;
  size_t extraout_ECX_30;
  size_t extraout_ECX_31;
  size_t extraout_ECX_32;
  allocator *extraout_ECX_33;
  allocator *extraout_ECX_34;
  allocator *extraout_ECX_35;
  allocator *extraout_ECX_36;
  allocator *extraout_ECX_37;
  allocator *extraout_ECX_38;
  allocator *extraout_ECX_39;
  allocator *extraout_ECX_40;
  allocator *extraout_ECX_41;
  allocator *extraout_ECX_42;
  allocator *extraout_ECX_43;
  allocator *extraout_ECX_44;
  allocator *extraout_ECX_45;
  allocator *extraout_ECX_46;
  allocator *extraout_ECX_47;
  allocator *extraout_ECX_48;
  undefined4 unaff_EBX;
  void *pvVar8;
  string *psVar9;
  string *psVar10;
  void **ppvVar11;
  undefined4 uVar12;
  code *pcVar13;
  string *psVar14;
  allocator *paVar16;
  double dVar15;
  void *local_25c [4];
  string local_24c [76];
  string local_200 [4];
  string local_1fc [48];
  string local_1cc [40];
  string local_1a4 [4];
  string local_1a0 [20];
  _Rb_tree_node *local_18c [12];
  File local_15c [16];
  size_t local_14c [4];
  void *local_13c [4];
  int local_12c [4];
  allocator local_11c [32];
  undefined *local_fc;
  undefined4 local_f8 [20];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  if (::(anonymous_namespace)::is_loading_pb == '\0') {
    psVar10 = (string *)local_14c;
    ref2::io::File::File(local_15c);
    std::string::string((string *)local_12c,"Settings/",local_11c);
    std::operator+((string *)local_13c,(string *)local_12c);
    getValidSaveSettingsDir(psVar10,this);
    iVar3 = ref2::io::File::open(local_15c,(char *)psVar10,0,1,0);
    pvVar8 = (void *)(CONCAT31((int3)((uint)unaff_EBX >> 8),(char)iVar3) ^ 1);
    LOCK();
    piVar1 = (int *)(local_14c[0] - 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
    }
    ppvVar11 = local_25c;
    LOCK();
    piVar1 = (int *)((int)local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c[0] + -0xc));
    }
    paVar7 = (allocator *)(local_12c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar7);
      paVar7 = extraout_ECX_48;
    }
    if ((char)pvVar8 == '\0') {
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverName \"",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar5 = pvVar8;
      std::string::string(psVar10,param_2);
      ref2::io::File::write(local_15c,(int)psVar10,pvVar5,(size_t)pvVar8);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      paVar7 = (allocator *)local_13c;
      psVar9 = psVar10;
      std::string::string(psVar10,"\"\n",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_47;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverDedicated ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[4];
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,(size_t)psVar9);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_46;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverGameTime ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xc);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_45;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverMaxPlayers ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x10);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_44;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverScoreLimit ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x14);
      pvVar5 = pvVar8;
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar5,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_43;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverInternet ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar5 = (void *)(uint)(byte)param_2[0x38];
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar5,(size_t)pvVar8);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_42;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverNumberOfRounds ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x18);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_41;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverSpawnTime ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x1c);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_40;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverSpawnDelay ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x20);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_39;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverGameStartDelay ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x24);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_38;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverGameRoundStartDelay ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x28);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_37;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverSoldierFriendlyFire ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x2c);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_36;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverVehicleFriendlyFire ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x30);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_35;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverTicketRatio ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x34);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_34;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverAlliedTeamRatio ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x3c);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_33;
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverAxisTeamRatio ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x40);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        sVar6 = extraout_ECX_32;
      }
      paVar7 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverCoopAiSkill ",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar3 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x44);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        sVar6 = extraout_ECX_31;
      }
      paVar7 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverCoopCpu ",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar3 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x48);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        sVar6 = extraout_ECX_30;
      }
      paVar7 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverPassword \"",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      pvVar8 = (void *)*piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((int)pvVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        pvVar8 = extraout_ECX_29;
      }
      ref2::io::File::write(local_15c,(int)(param_2 + 0x4c),pvVar8,(size_t)pvVar8);
      paVar7 = (allocator *)local_13c;
      std::string::string(psVar10,"\"\n",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,(size_t)pvVar8);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        sVar6 = extraout_ECX_28;
      }
      paVar7 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverReservedPassword \"",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      pvVar8 = (void *)*piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((int)pvVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        pvVar8 = extraout_ECX_27;
      }
      ref2::io::File::write(local_15c,(int)(param_2 + 0x50),pvVar8,(size_t)pvVar8);
      paVar7 = (allocator *)local_13c;
      std::string::string(psVar10,"\"\n",paVar7);
      ref2::io::File::write(local_15c,(int)psVar10,paVar7,(size_t)pvVar8);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar3 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x54);
      ref2::formatString((ref2 *)psVar10,"game.serverNumReservedSlots %d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_26;
      }
      pvVar8 = (void *)0x0;
      psVar9 = param_2;
      if (0 < *(int *)(param_2 + 0xa8)) {
        do {
          *(undefined1 *)(*(int *)(psVar9 + 0x80) + *(int *)(*(int *)(psVar9 + 0x80) + -0xc)) =
               std::string::_Rep::_S_terminal;
          sVar6 = *(size_t *)(psVar9 + 0x80);
          pvVar5 = pvVar8;
          ref2::formatString((ref2 *)psVar10,"game.setServerWelcomeMessage %d \"%s\"\n");
          ref2::io::File::write(local_15c,(int)psVar10,pvVar5,sVar6);
          paVar7 = (allocator *)(local_14c[0] - 0xc);
          LOCK();
          piVar1 = (int *)(local_14c[0] - 4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy(paVar7);
            paVar7 = extraout_ECX_25;
          }
          pvVar8 = (void *)((int)pvVar8 + 1);
          psVar9 = psVar9 + 4;
        } while ((int)pvVar8 < *(int *)(param_2 + 0xa8));
      }
      paVar16 = (allocator *)local_13c;
      std::string::string(psVar10,"game.serverBandwidthChokeLimit ",paVar16);
      ref2::io::File::write(local_15c,(int)psVar10,paVar16,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)(local_14c[0] - 4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      pvVar8 = *(void **)(param_2 + 100);
      ref2::formatString((ref2 *)psVar10,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      std::ios_base::ios_base(local_a0);
      local_a4 = (undefined *)0x8712490;
      sVar6 = 0;
      std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
      local_fc = &DAT_0871267c;
      local_a4 = &DAT_08712690;
      std::stringbuf::stringbuf((stringbuf *)local_f8,0x10);
      std::ios::init((EVP_PKEY_CTX *)&local_a4);
      pcVar13 = std::endl<char,std::char_traits<char>>;
      uVar12 = *(undefined4 *)(param_2 + 0x68);
      poVar4 = std::operator<<((ostream *)&local_fc,"game.serverMaxAllowedConnectionType ");
      poVar4 = (ostream *)bf::operator<<(poVar4,uVar12);
      std::ostream::operator<<(poVar4,pcVar13);
      std::stringbuf::str();
      *(undefined1 *)((int)local_13c[0] + *(int *)((int)local_13c[0] + -0xc)) =
           std::string::_Rep::_S_terminal;
      pvVar8 = local_13c[0];
      ref2::formatString((ref2 *)psVar10,"%s");
      ref2::io::File::write(local_15c,(int)psVar10,pvVar8,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      ppvVar11 = (void **)&stack0xfffffda0;
      paVar7 = (allocator *)((int)local_13c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_13c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_24;
      }
      psVar9 = (string *)local_25c;
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverAllowNoseCam ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0x6c];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_23;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverFreeCamera ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0x6d];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_22;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverExternalViews ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0x6e];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_21;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverAutoBalanceTeams ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0x58];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_20;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverNameTagDistance ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x5c);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_19;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverNameTagDistanceScope ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x60);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_18;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverKickBack ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      dVar15 = (double)*(float *)(param_2 + 0x70);
      ref2::formatString((ref2 *)psVar9,"%f\n");
      ref2::io::File::write
                (local_15c,(int)psVar9,SUB84(dVar15,0),(size_t)((ulonglong)dVar15 >> 0x20));
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_17;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverKickBackOnSplash ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      dVar15 = (double)*(float *)(param_2 + 0x74);
      ref2::formatString((ref2 *)psVar9,"%f\n");
      ref2::io::File::write
                (local_15c,(int)psVar9,SUB84(dVar15,0),(size_t)((ulonglong)dVar15 >> 0x20));
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_16;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverSoldierFriendlyFireOnSplash ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x78);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_15;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverVehicleFriendlyFireOnSplash ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0x7c);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_14;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverIP ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      __n = (undefined1 *)(*(int *)(param_2 + 0xac) + *(int *)(*(int *)(param_2 + 0xac) + -0xc));
      *__n = std::string::_Rep::_S_terminal;
      pvVar8 = *(void **)(param_2 + 0xac);
      ref2::formatString((ref2 *)psVar9,"%s\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,(size_t)__n);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_13;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverPort ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xb0);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_12;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.gameSpyLANPort ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xd0);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_11;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.gameSpyPort ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xd4);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_10;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.ASEPort ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xd8);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_09;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverHitIndication ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0xb4];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_08;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverTKPunishMode ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0xb5];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_07;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverCrossHairCenterPoint ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0xb6];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_06;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverDeathCameraType ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xb8);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_05;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverContentCheck ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = *(void **)(param_2 + 0xbc);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      paVar7 = (allocator *)((int)local_25c[0] + -0xc);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_04;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverEventLogging ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,(size_t)paVar7);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar8 = (void *)(uint)(byte)param_2[0xcc];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,sVar6);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
        sVar6 = extraout_ECX_03;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverEventLogCompression ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,sVar6);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      pvVar8 = local_25c[0];
      if (iVar3 < 1) {
        pvVar8 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar5 = (void *)(uint)(byte)param_2[0xcd];
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar5,(size_t)pvVar8);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
        sVar6 = extraout_ECX_02;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.objectiveAttackerTicketsMod ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,sVar6);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      pvVar8 = local_25c[0];
      if (iVar3 < 1) {
        pvVar8 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar5 = *(void **)(param_2 + 0xdc);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar5,(size_t)pvVar8);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
        sVar6 = extraout_ECX_01;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverPunkBuster ",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,sVar6);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      pvVar8 = local_25c[0];
      if (iVar3 < 1) {
        pvVar8 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar5 = (void *)(uint)(this[0x7a] != (Setup)0x0);
      ref2::formatString((ref2 *)psVar9,"%d\n");
      ref2::io::File::write(local_15c,(int)psVar9,pvVar5,(size_t)pvVar8);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
        sVar6 = extraout_ECX_00;
      }
      psVar14 = psVar10;
      std::string::string(psVar9,"game.serverUnpureMods \"",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar14,sVar6);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      pvVar8 = local_25c[0];
      if (iVar3 < 1) {
        pvVar8 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      pvVar5 = pvVar8;
      getServerUnpureMods();
      ref2::io::File::write(local_15c,(int)psVar9,pvVar8,(size_t)pvVar5);
      LOCK();
      psVar2 = (size_t *)((int)local_25c[0] + -4);
      sVar6 = *psVar2;
      *psVar2 = *psVar2 - 1;
      UNLOCK();
      if ((int)sVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
        sVar6 = extraout_ECX;
      }
      std::string::string(psVar9,"\"\n",(allocator *)psVar10);
      ref2::io::File::write(local_15c,(int)psVar9,psVar10,sVar6);
      LOCK();
      piVar1 = (int *)((int)local_25c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        psVar9 = (string *)local_13c;
        std::string::_Rep::_M_destroy((allocator *)((int)local_25c[0] + -0xc));
      }
      ref2::io::File::close(local_15c,(int)psVar9);
      if (::(anonymous_namespace)::is_loading_pb == '\0') {
        loadServerSettings();
        std::
        _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
        ::clear((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
                 *)local_18c);
        std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
        deallocate(local_18c[0],1);
        std::string::~string(local_1a0);
        if (local_24c != (string *)0xffffff80) {
          psVar10 = local_1a4;
          while (local_1cc != psVar10) {
            psVar10 = psVar10 + -4;
            std::string::~string(psVar10);
          }
        }
        std::string::~string(local_1fc);
        std::string::~string(local_200);
        std::string::~string(local_24c);
      }
      local_fc = &DAT_0871267c;
      local_a4 = &DAT_08712690;
      local_f8[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_f8);
      std::ostream::~ostream((ostream *)&local_fc);
      std::ios::~ios((ios *)&local_a4);
    }
    *(File **)((int)ppvVar11 + -0x10) = local_15c;
    *(undefined4 *)((int)ppvVar11 + -0x14) = 0x80c9b68;
    ref2::io::File::~File(*(File **)((int)ppvVar11 + -0x10));
  }
  return;
}

