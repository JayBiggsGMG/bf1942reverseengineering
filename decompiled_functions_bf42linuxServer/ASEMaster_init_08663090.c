// Original: ASEMaster_init
// Cleaned: ASEMaster::init
// Address: 0x08663090


undefined1 ASEMaster_init(int param_1)

{
  undefined4 uVar1;
  hostent *phVar2;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  
  X3201._4_4_ = 0;
  X3201._8_4_ = 0;
  X3201._12_4_ = 0;
  X3202._0_2_ = 2;
  X3202._2_2_ = 0xfc6c;
  X3201._0_4_ = 0xfc6c0002;
  iVar4 = 0;
  uVar1 = X3201._4_4_;
  do {
    X3201._4_4_ = uVar1;
    phVar2 = gethostbyname("master.udpsoft.com");
    if (phVar2 == (hostent *)0x0) {
      X3201._4_4_ = -1;
    }
    else {
      X3201._4_4_ = *(undefined4 *)*phVar2->h_addr_list;
    }
    bVar5 = X3201._4_4_ == -1;
    iVar4 = iVar4 + 1;
  } while ((bVar5) && (uVar1 = 0xffffffff, iVar4 < 2));
  phVar2 = gethostbyname("master2.udpsoft.com");
  if (phVar2 == (hostent *)0x0) {
    X3202._4_4_ = 0xffffffff;
  }
  else {
    X3202._4_4_ = *(undefined4 *)*phVar2->h_addr_list;
  }
  X3151 = 0;
  if (bVar5) {
    X3151 = 1;
    X3201._4_4_ = inet_addr("194.251.249.103");
  }
  uVar3 = 1;
  if ((param_1 != 0) && (X3713 == -1)) {
    X3713 = socket(2,2,0);
    if (X3713 == -1) {
      uVar3 = 0;
    }
  }
  X2384 = 15000;
  return uVar3;
}

