// Original: saveAdminSettings
// Cleaned: saveAdminSettings
// Address: 0x080CA780


/* dice::bf::Setup::saveAdminSettings() */

void __thiscall dice::bf::Setup::saveAdminSettings(Setup *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  allocator *paVar7;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *pvVar8;
  longdouble lVar9;
  string *psVar10;
  string *this_00;
  undefined8 uVar11;
  double dVar12;
  Setup *pSVar13;
  int *local_160;
  File local_15c [16];
  size_t local_14c [4];
  int local_13c [4];
  allocator local_12c [284];
  
  local_160 = (int *)0x0;
  if (game != (int *)0x0) {
    local_160 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  }
  if (local_160 != (int *)0x0) {
    this_00 = (string *)local_14c;
    pvVar8 = (void *)0xffffffff;
    ref2::io::File::File(local_15c);
    std::string::string((string *)local_13c,"Settings/AdminSettings.con",local_12c);
    getValidSaveSettingsDir(this_00,this,local_13c);
    iVar4 = ref2::io::File::open(local_15c,(char *)this_00,0,1,0);
    LOCK();
    piVar1 = (int *)(local_14c[0] - 4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
    }
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    if ((char)iVar4 == '\x01') {
      if (this[0x360] != (Setup)0x0) {
        paVar7 = (allocator *)local_13c;
        pSVar13 = this;
        std::string::string(this_00,"admin.enableRemoteAdmin ",paVar7);
        ref2::io::File::write(local_15c,(int)this_00,paVar7,(size_t)pSVar13);
        LOCK();
        piVar1 = (int *)(local_14c[0] - 4);
        pvVar5 = (void *)*piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((int)pvVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
          pvVar5 = extraout_ECX_04;
        }
        ref2::io::File::write(local_15c,(int)(this + 0x364),pvVar5,(size_t)pvVar5);
        paVar7 = (allocator *)local_13c;
        std::string::string(this_00,"\n",paVar7);
        ref2::io::File::write(local_15c,(int)this_00,paVar7,(size_t)pvVar5);
        LOCK();
        piVar1 = (int *)(local_14c[0] - 4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        }
      }
      if (this[0x350] != (Setup)0x0) {
        paVar7 = (allocator *)local_13c;
        pSVar13 = this;
        std::string::string(this_00,"admin.enableRemoteConsole ",paVar7);
        ref2::io::File::write(local_15c,(int)this_00,paVar7,(size_t)pSVar13);
        LOCK();
        piVar1 = (int *)(local_14c[0] - 4);
        pvVar8 = (void *)*piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((int)pvVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
          pvVar8 = extraout_ECX_03;
        }
        ref2::io::File::write(local_15c,(int)(this + 0x354),pvVar8,(size_t)pvVar8);
        paVar7 = (allocator *)local_13c;
        std::string::string(this_00," ",paVar7);
        ref2::io::File::write(local_15c,(int)this_00,paVar7,(size_t)pvVar8);
        LOCK();
        piVar1 = (int *)(local_14c[0] - 4);
        pvVar8 = (void *)*piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((int)pvVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
          pvVar8 = extraout_ECX_02;
        }
        ref2::io::File::write(local_15c,(int)(this + 0x358),pvVar8,(size_t)pvVar8);
        paVar7 = (allocator *)local_13c;
        std::string::string(this_00," ",paVar7);
        ref2::io::File::write(local_15c,(int)this_00,paVar7,(size_t)pvVar8);
        LOCK();
        piVar1 = (int *)(local_14c[0] - 4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        sVar6 = local_14c[0];
        if (iVar2 < 1) {
          sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
        }
        pvVar8 = *(void **)(this + 0x35c);
        pvVar5 = pvVar8;
        ref2::formatString((ref2 *)this_00,"%d\n");
        ref2::io::File::write(local_15c,(int)this_00,pvVar5,sVar6);
        this = (Setup *)(local_14c[0] - 0xc);
        LOCK();
        piVar1 = (int *)(local_14c[0] - 4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)this);
          this = (Setup *)extraout_ECX_01;
        }
      }
      uVar11 = CONCAT44(this,(allocator *)local_13c);
      std::string::string(this_00,"admin.enableMapVote ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar10 = (string *)local_12c;
        uVar11 = CONCAT44(pvVar8,pvVar8);
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      cVar3 = (**(code **)(*local_160 + 0x1ec))(local_160,psVar10,uVar11);
      pvVar5 = (void *)(uint)(cVar3 != '\0');
      sVar6 = (size_t)((ulonglong)uVar11 >> 0x20);
      ref2::formatString((ref2 *)this_00,"%d\n");
      ref2::io::File::write(local_15c,(int)this_00,pvVar5,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX_00;
      }
      uVar11 = CONCAT44(paVar7,(allocator *)local_13c);
      std::string::string(this_00,"admin.enableKickPlayerVote ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar10 = (string *)local_12c;
        uVar11 = CONCAT44(pvVar8,pvVar8);
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      cVar3 = (**(code **)(*local_160 + 500))(local_160,psVar10,uVar11);
      pvVar8 = (void *)(uint)(cVar3 != '\0');
      sVar6 = (size_t)((ulonglong)uVar11 >> 0x20);
      ref2::formatString((ref2 *)this_00,"%d\n");
      ref2::io::File::write(local_15c,(int)this_00,pvVar8,sVar6);
      paVar7 = (allocator *)(local_14c[0] - 0xc);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
        paVar7 = extraout_ECX;
      }
      uVar11 = CONCAT44(paVar7,(allocator *)local_13c);
      std::string::string(this_00,"admin.enableKickTeamPlayerVote ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        uVar11 = CONCAT44(local_14c[0],local_14c[0]);
        psVar10 = (string *)local_12c;
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      cVar3 = (**(code **)(*local_160 + 0x1fc))(local_160,psVar10,uVar11);
      pvVar8 = (void *)(uint)(cVar3 != '\0');
      sVar6 = (size_t)((ulonglong)uVar11 >> 0x20);
      ref2::formatString((ref2 *)this_00,"%d\n");
      ref2::io::File::write(local_15c,(int)this_00,pvVar8,sVar6);
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar2 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      uVar11 = CONCAT44(sVar6,(allocator *)local_13c);
      std::string::string(this_00,"admin.voteMapMajority ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar10 = (string *)local_12c;
        uVar11 = CONCAT44(iVar2,iVar2);
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      lVar9 = (longdouble)(**(code **)(*local_160 + 0x1d4))(local_160,psVar10,uVar11);
      dVar12 = (double)lVar9;
      ref2::formatString((ref2 *)this_00,"%f\n");
      ref2::io::File::write
                (local_15c,(int)this_00,SUB84(dVar12,0),(size_t)((ulonglong)dVar12 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar2 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      uVar11 = CONCAT44(sVar6,(allocator *)local_13c);
      std::string::string(this_00,"admin.voteKickPlayerMajority ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar10 = (string *)local_12c;
        uVar11 = CONCAT44(iVar2,iVar2);
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      lVar9 = (longdouble)(**(code **)(*local_160 + 0x1dc))(local_160,psVar10,uVar11);
      dVar12 = (double)lVar9;
      ref2::formatString((ref2 *)this_00,"%f\n");
      ref2::io::File::write
                (local_15c,(int)this_00,SUB84(dVar12,0),(size_t)((ulonglong)dVar12 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar2 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      uVar11 = CONCAT44(sVar6,(allocator *)local_13c);
      std::string::string(this_00,"admin.voteKickTeamPlayerMajority ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar10 = (string *)local_12c;
        uVar11 = CONCAT44(iVar2,iVar2);
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      lVar9 = (longdouble)(**(code **)(*local_160 + 0x1e4))(local_160,psVar10,uVar11);
      dVar12 = (double)lVar9;
      ref2::formatString((ref2 *)this_00,"%f\n");
      ref2::io::File::write
                (local_15c,(int)this_00,SUB84(dVar12,0),(size_t)((ulonglong)dVar12 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      sVar6 = local_14c[0];
      if (iVar2 < 1) {
        sVar6 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      uVar11 = CONCAT44(sVar6,(allocator *)local_13c);
      std::string::string(this_00,"admin.votingTime ",(allocator *)local_13c);
      psVar10 = this_00;
      ref2::io::File::write
                (local_15c,(int)this_00,(void *)uVar11,(size_t)((ulonglong)uVar11 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar10 = (string *)local_12c;
        uVar11 = CONCAT44(iVar2,iVar2);
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      lVar9 = (longdouble)(**(code **)(*local_160 + 0x21c))(local_160,psVar10,uVar11);
      dVar12 = (double)lVar9;
      ref2::formatString((ref2 *)this_00,"%f\n");
      ref2::io::File::write
                (local_15c,(int)this_00,SUB84(dVar12,0),(size_t)((ulonglong)dVar12 >> 0x20));
      LOCK();
      piVar1 = (int *)(local_14c[0] - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        this_00 = (string *)local_13c;
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
      }
      ref2::io::File::close(local_15c,(int)this_00);
    }
    ref2::io::File::~File(local_15c);
  }
  return;
}

