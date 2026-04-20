// Original: displayErrorWindow
// Cleaned: displayErrorWindow
// Address: 0x080CD970


/* dice::bf::Setup::displayErrorWindow(std::string const&) */

void __thiscall dice::bf::Setup::displayErrorWindow(Setup *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  allocator *paVar5;
  StatusMonitor *this_00;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this_00 = *(StatusMonitor **)(this + 0x418);
  if (this_00 != (StatusMonitor *)0x0) {
    StatusMonitor::~StatusMonitor(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x418) = 0;
  }
  std::string::string((string *)local_11c,"",local_12c);
  paVar5 = local_14c;
  pcVar4 = "BFMainNewRend/Setup.cpp";
  std::string::string((string *)local_13c,"BFMainNewRend/Setup.cpp",paVar5);
  ref2::Debug::Debug(local_10c,5,(string *)local_13c,0x1728,(string *)local_11c,pcVar4,paVar5,
                     this_00);
  poVar3 = std::operator<<(local_fc,"Critial error (exiting): ");
  std::operator<<(poVar3,param_1);
  ref2::Debug::~Debug(local_10c);
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  poVar3 = std::operator<<((ostream *)std::cerr,"Fatal error: ");
  poVar3 = std::operator<<(poVar3,param_1);
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

