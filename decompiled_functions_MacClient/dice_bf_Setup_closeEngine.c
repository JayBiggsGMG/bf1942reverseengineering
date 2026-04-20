/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::closeEngine
 * Entry: 005dcbf8
 * Naming: semantic
 */


/* dice::bf::Setup::closeEngine(__bool8) */

undefined8 __thiscall dice::bf::Setup::closeEngine(Setup *this,char param_2)

{
  BfMenu *this_00;
  Nametags *this_01;
  Timer *this_02;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  int iVar5;
  
  this[0x220] = (Setup)0x0;
  this_00 = *(BfMenu **)(this + 0xc4);
  if (this_00 != (BfMenu *)0x0) {
    BfMenu::~BfMenu(this_00);
    operator_delete(this_00);
  }
  *(undefined4 *)(this + 0xc4) = 0;
  if (ref2::io::networkManager != (int *)0x0) {
    (**(code **)(*ref2::io::networkManager + 4))();
  }
  ref2::io::networkManager = (int *)0x0;
  this_01 = *(Nametags **)(this + 0x100);
  if (this_01 != (Nametags *)0x0) {
    Nametags::~Nametags(this_01);
    operator_delete(this_01);
  }
  if (*(RenderSetup **)(this + 0x21c) != (RenderSetup *)0x0) {
    RenderSetup::closeResources(*(RenderSetup **)(this + 0x21c));
  }
  (**(code **)(*ref2::world::objectTemplateManager + 0x2c))();
  (**(code **)(*ref2::geom::geometryTemplateManager + 0x30))();
  if (*(int **)(this + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x90) + 0x28))();
  }
  shutdownInputDevices(this);
  SoundSetup::shutdownSound((SoundSetup *)this);
  this_02 = ref2::profiler;
  uVar4 = ZEXT48(ref2::profiler);
  if (uVar4 != 0) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                       *)(ref2::profiler + 0x1520));
    std::string::~string((string *)(this_02 + 0x14d4));
    ___cxa_vec_cleanup(uVar4 + 0x440,0x100,0x10,ref2::Profiler::TimerInfo::~TimerInfo);
    ref2::Profiler::Timer::~Timer(this_02);
    operator_delete(this_02);
    ref2::profiler = (Timer *)0x0;
  }
  RenderSetup::shutdownRenderer(*(RenderSetup **)(this + 0x21c));
  if (((param_2 != '\0') && (cVar2 = getFullScreen(this), cVar2 != '\0')) && (DAT_00a910d4 != '\0'))
  {
    _ChangeDisplaySettingsA(&DAT_00a91038,0x40000001);
  }
  iVar5 = 0;
  for (piVar1 = &DAT_00a90f68; *piVar1 != 0; piVar1 = piVar1 + 1) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = iVar5 + -1;
  puVar3 = &DAT_00a90f68 + iVar5;
  for (; -1 < iVar5; iVar5 = iVar5 + -1) {
    (**(code **)(*(int *)*puVar3 + 0x18))();
    puVar3 = puVar3 + -1;
  }
  enableTaskSwitching(this,1);
  return 1;
}


