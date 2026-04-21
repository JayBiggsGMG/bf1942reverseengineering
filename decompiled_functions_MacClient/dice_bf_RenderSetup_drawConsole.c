/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawConsole
 * Entry: 005c98c0
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawConsole() */

void __thiscall dice::bf::RenderSetup::drawConsole(RenderSetup *this)

{
  int *piVar1;
  ostream *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined1 auStack_120 [4];
  uint local_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  float local_110;
  float local_10c;
  int local_108;
  int local_104;
  undefined4 local_100;
  string asStack_fc [12];
  string asStack_f0 [16];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [120];
  undefined4 local_48;
  int iStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  if (((ref2::io::mainConsole == (int *)0x0) || (ref2::rend::renderer == (int *)0x0)) ||
     (*(int *)(this + 8) == 0)) {
    std::string::string(asStack_fc,"");
    std::string::string(asStack_f0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_fc,0,asStack_f0);
    this_00 = std::operator<<(aoStack_c0,"io::mainConsole ");
    std::ostream::operator<<(this_00,ref2::io::mainConsole);
    ref2::Debug::~Debug(aDStack_e0);
    std::string::~string(asStack_f0);
    std::string::~string(asStack_fc);
  }
  (**(code **)(*ref2::io::mainConsole + 0x20))(ref2::io::mainConsole,0x14,&local_108);
  iVar4 = local_104;
  iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))();
  iStack_44 = iVar4 * (iVar2 + 1) + 4;
  local_48 = 0x43300000;
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,iStack_44) - 4503599627370496.0);
  (**(code **)(*ref2::rend::renderer + 0x40))
            (ref2::rend::renderer,auStack_118,auStack_114,auStack_120,&local_11c);
  local_40 = 0x43300000;
  uStack_3c = local_11c;
  local_110 = 1.0;
  local_10c = (float)(dVar5 / (double)(float)((double)CONCAT44(0x43300000,local_11c) -
                                             4503599627370496.0));
  ref2::rend::OverlayTexture::setSize(*(OverlayTexture **)(this + 0xe4),(Vec2 *)&local_110);
  ref2::rend::OverlayTexture::draw(*(OverlayTexture **)(this + 0xe4));
  dVar5 = 4503601774854144.0;
  iVar2 = 0;
  for (iVar4 = local_108; iVar4 != local_108 + local_104 * 0xc; iVar4 = iVar4 + 0xc) {
    piVar1 = *(int **)(this + 8);
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
    local_40 = 0x43300000;
    uStack_3c = iVar2 * (iVar3 + 1) + 2U ^ 0x80000000;
    (**(code **)(*piVar1 + 0x10))
              (0x4000000000000000,(double)(float)((double)CONCAT44(0x43300000,uStack_3c) - dVar5),
               piVar1);
    iVar2 = iVar2 + 1;
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_108);
  return;
}


