/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::saveAdminSettings
 * Entry: 005da34c
 * Naming: semantic
 */


/* dice::bf::Setup::saveAdminSettings() */

void __thiscall dice::bf::Setup::saveAdminSettings(Setup *this)

{
  int *piVar2;
  char cVar3;
  ulonglong uVar1;
  File aFStack_120 [4];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  piVar2 = (int *)0x0;
  if (game != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  }
  if (piVar2 != (int *)0x0) {
    ref2::io::File::File(aFStack_120);
    std::string::string(asStack_11c,"Settings/AdminSettings.con");
    getValidSaveSettingsDir(asStack_110,this,asStack_11c);
    cVar3 = ref2::io::File::open(aFStack_120,asStack_110,0,1,0);
    std::string::~string(asStack_110);
    std::string::~string(asStack_11c);
    if (cVar3 == '\0') {
      ref2::io::File::~File(aFStack_120);
    }
    else {
      if (this[0x4cc] != (Setup)0x0) {
        std::string::string(asStack_104,"admin.enableRemoteAdmin ");
        ref2::io::File::write(aFStack_120,asStack_104);
        std::string::~string(asStack_104);
        ref2::io::File::write(aFStack_120,(string *)(this + 0x4d0));
        std::string::string(asStack_f8,"\n");
        ref2::io::File::write(aFStack_120,asStack_f8);
        std::string::~string(asStack_f8);
      }
      if (this[0x4ac] != (Setup)0x0) {
        std::string::string(asStack_ec,"admin.enableRemoteConsole ");
        ref2::io::File::write(aFStack_120,asStack_ec);
        std::string::~string(asStack_ec);
        ref2::io::File::write(aFStack_120,(string *)(this + 0x4b0));
        std::string::string(asStack_e0," ");
        ref2::io::File::write(aFStack_120,asStack_e0);
        std::string::~string(asStack_e0);
        ref2::io::File::write(aFStack_120,(string *)(this + 0x4bc));
        std::string::string(asStack_d4," ");
        ref2::io::File::write(aFStack_120,asStack_d4);
        std::string::~string(asStack_d4);
        ref2::formatString((char *)asStack_c8,"%d\n",(ulonglong)*(uint *)(this + 0x4c8));
        ref2::io::File::write(aFStack_120,asStack_c8);
        std::string::~string(asStack_c8);
      }
      std::string::string(asStack_bc,"admin.enableMapVote ");
      ref2::io::File::write(aFStack_120,asStack_bc);
      std::string::~string(asStack_bc);
      uVar1 = (**(code **)(*piVar2 + 0x1ec))(piVar2);
      ref2::formatString((char *)asStack_b0,"%d\n",uVar1 & 0xff);
      ref2::io::File::write(aFStack_120,asStack_b0);
      std::string::~string(asStack_b0);
      std::string::string(asStack_a4,"admin.enableKickPlayerVote ");
      ref2::io::File::write(aFStack_120,asStack_a4);
      std::string::~string(asStack_a4);
      uVar1 = (**(code **)(*piVar2 + 500))(piVar2);
      ref2::formatString((char *)asStack_98,"%d\n",uVar1 & 0xff);
      ref2::io::File::write(aFStack_120,asStack_98);
      std::string::~string(asStack_98);
      std::string::string(asStack_8c,"admin.enableKickTeamPlayerVote ");
      ref2::io::File::write(aFStack_120,asStack_8c);
      std::string::~string(asStack_8c);
      uVar1 = (**(code **)(*piVar2 + 0x1fc))(piVar2);
      ref2::formatString((char *)asStack_80,"%d\n",uVar1 & 0xff);
      ref2::io::File::write(aFStack_120,asStack_80);
      std::string::~string(asStack_80);
      std::string::string(asStack_74,"admin.voteMapMajority ");
      ref2::io::File::write(aFStack_120,asStack_74);
      std::string::~string(asStack_74);
      uVar1 = (**(code **)(*piVar2 + 0x1d4))(piVar2);
      ref2::formatString((char *)asStack_68,"%f\n",uVar1 >> 0x20,uVar1 & 0xffffffff);
      ref2::io::File::write(aFStack_120,asStack_68);
      std::string::~string(asStack_68);
      std::string::string(asStack_5c,"admin.voteKickPlayerMajority ");
      ref2::io::File::write(aFStack_120,asStack_5c);
      std::string::~string(asStack_5c);
      uVar1 = (**(code **)(*piVar2 + 0x1dc))(piVar2);
      ref2::formatString((char *)asStack_50,"%f\n",uVar1 >> 0x20,uVar1 & 0xffffffff);
      ref2::io::File::write(aFStack_120,asStack_50);
      std::string::~string(asStack_50);
      std::string::string(asStack_44,"admin.voteKickTeamPlayerMajority ");
      ref2::io::File::write(aFStack_120,asStack_44);
      std::string::~string(asStack_44);
      uVar1 = (**(code **)(*piVar2 + 0x1e4))(piVar2);
      ref2::formatString((char *)asStack_38,"%f\n",uVar1 >> 0x20,uVar1 & 0xffffffff);
      ref2::io::File::write(aFStack_120,asStack_38);
      std::string::~string(asStack_38);
      std::string::string(asStack_2c,"admin.votingTime ");
      ref2::io::File::write(aFStack_120,asStack_2c);
      std::string::~string(asStack_2c);
      uVar1 = (**(code **)(*piVar2 + 0x21c))(piVar2);
      ref2::formatString((char *)asStack_20,"%f\n",uVar1 >> 0x20,uVar1 & 0xffffffff);
      ref2::io::File::write(aFStack_120,asStack_20);
      std::string::~string(asStack_20);
      ref2::io::File::close(aFStack_120);
      ref2::io::File::~File(aFStack_120);
    }
  }
  return;
}


