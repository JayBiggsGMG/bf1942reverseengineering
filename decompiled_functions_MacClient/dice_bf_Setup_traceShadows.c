/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::traceShadows
 * Entry: 005cf788
 * Naming: semantic
 */


/* dice::bf::Setup::traceShadows(std::string const&, int) */

void __thiscall dice::bf::Setup::traceShadows(Setup *this,string *param_1,int param_2)

{
  Setup *pSVar5;
  string *psVar1;
  int iVar2;
  char cVar4;
  int *piVar3;
  float local_4f0;
  float local_4ec;
  __tree_node_base *local_4e8;
  string asStack_4e4 [12];
  string asStack_4d8 [12];
  string asStack_4cc [12];
  string asStack_4c0 [12];
  string asStack_4b4 [12];
  string asStack_4a8 [12];
  string asStack_49c [12];
  string asStack_490 [12];
  string asStack_484 [12];
  string asStack_478 [12];
  string asStack_46c [12];
  string asStack_460 [12];
  string asStack_454 [12];
  string asStack_448 [12];
  string asStack_43c [12];
  string asStack_430 [16];
  char acStack_420 [1056];
  
  _pSVar5 = (Setup *)(longlong)(int)this;
  local_4f0 = 2.0;
  local_4ec = 0.5;
  if (param_2 == 2) {
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      psVar1 = param_1 + 1;
    }
    else {
      psVar1 = *(string **)(param_1 + 8);
    }
    iVar2 = _sscanf((char *)psVar1,"%s %f %f",acStack_420,&local_4f0,&local_4ec);
    if (iVar2 != 3) {
      return;
    }
    std::string::assign((string *)(this + 0x1c0),acStack_420);
  }
  else {
    std::string::assign((string *)(this + 0x1c0),param_1);
  }
  setFullScreen(_pSVar5,0);
  _g_forceWindowMode = 1;
  cVar4 = initEngine(this);
  if (cVar4 != '\0') {
    std::string::string(asStack_4e4,(string *)(this + 0x1c0));
    cVar4 = initWorld(this);
    if (cVar4 == '\0') {
      std::string::~string(asStack_4e4);
    }
    else {
      std::string::assign((string *)(this + 0x1c0),asStack_4e4);
      this[0xc9] = (Setup)0x0;
      RenderSetup::enableLoadScreen(*(RenderSetup **)(this + 0x21c),1);
      std::string::string(asStack_4d8,"");
      loadWorld((undefined8)_pSVar5,asStack_4d8);
      std::string::~string(asStack_4d8);
      *(undefined4 *)(this + 0x1a0) = 2;
      setGame((uint)1.6956e-40);
      cVar4 = (**(code **)(*game + 0xc))();
      if (cVar4 == '\0') {
        std::string::~string(asStack_4e4);
      }
      else {
        piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
        if (piVar3 == (int *)0x0) {
          std::string::~string(asStack_4e4);
        }
        else {
          (**(code **)(*piVar3 + 0x80))(piVar3,(undefined8)(_pSVar5 + 0x1c0));
          if (*(int *)(this + 0xc4) != 0) {
            BfMenu::setCurrentLevel();
          }
          std::operator+(asStack_4cc,(char *)(this + 0x1c0));
          std::string::string(asStack_4c0,"");
          std::string::string(asStack_4b4,"");
          std::string::string(asStack_4a8,"");
          std::string::string(asStack_49c,"");
          std::string::string(asStack_490,"");
          std::string::string(asStack_484,"");
          std::string::string(asStack_478,"");
          std::string::string(asStack_46c,"");
          (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,asStack_4cc,asStack_4c0,asStack_4b4,asStack_4a8,
                     asStack_49c,asStack_490,asStack_484);
          std::string::~string(asStack_46c);
          std::string::~string(asStack_478);
          std::string::~string(asStack_484);
          std::string::~string(asStack_490);
          std::string::~string(asStack_49c);
          std::string::~string(asStack_4a8);
          std::string::~string(asStack_4b4);
          std::string::~string(asStack_4c0);
          std::string::~string(asStack_4cc);
          if (param_2 != 2) {
            std::string::string(asStack_460,"objects/");
            Game::loadAllConFiles(asStack_460);
            std::string::~string(asStack_460);
            std::operator+(asStack_454,(char *)(this + 0x1c0));
            std::string::string(asStack_4c0,"");
            std::string::string(asStack_4b4,"");
            std::string::string(asStack_4a8,"");
            std::string::string(asStack_49c,"");
            std::string::string(asStack_490,"");
            std::string::string(asStack_484,"");
            std::string::string(asStack_478,"");
            std::string::string(asStack_46c,"");
            (**(code **)(*ref2::io::mainConsole + 0x24))
                      (ref2::io::mainConsole,asStack_454,asStack_4c0,asStack_4b4,asStack_4a8,
                       asStack_49c,asStack_490,asStack_484);
            std::string::~string(asStack_46c);
            std::string::~string(asStack_478);
            std::string::~string(asStack_484);
            std::string::~string(asStack_490);
            std::string::~string(asStack_49c);
            std::string::~string(asStack_4a8);
            std::string::~string(asStack_4b4);
            std::string::~string(asStack_4c0);
            std::string::~string(asStack_454);
            iVar2 = (**(code **)(*ref2::world::objectManager + 0xc4))();
            local_4e8 = *(__tree_node_base **)(iVar2 + 8);
            while (local_4e8 != (__tree_node_base *)(iVar2 + 4)) {
              (**(code **)(**(int **)(local_4e8 + 0x10) + 0x54))();
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_4e8);
            }
          }
          (**(code **)(*ref2::world::objectManager + 100))();
          RenderSetup::enableLoadScreen(*(RenderSetup **)(this + 0x21c),0);
          if (param_2 == 0) {
            std::operator+(asStack_448,(char *)(this + 0x1c0));
            std::string::string(asStack_4c0,"");
            std::string::string(asStack_4b4,"");
            std::string::string(asStack_4a8,"");
            std::string::string(asStack_49c,"");
            std::string::string(asStack_490,"");
            std::string::string(asStack_484,"");
            std::string::string(asStack_478,"");
            std::string::string(asStack_46c,"");
            cVar4 = (**(code **)(*ref2::io::mainConsole + 0x24))
                              (ref2::io::mainConsole,asStack_448,asStack_4c0,asStack_4b4,asStack_4a8
                               ,asStack_49c,asStack_490,asStack_484);
            std::string::~string(asStack_46c);
            std::string::~string(asStack_478);
            std::string::~string(asStack_484);
            std::string::~string(asStack_490);
            std::string::~string(asStack_49c);
            std::string::~string(asStack_4a8);
            std::string::~string(asStack_4b4);
            std::string::~string(asStack_4c0);
            std::string::~string(asStack_448);
            if (cVar4 != '\0') {
              std::string::string(asStack_43c,"track");
              ref2::tool::RayTracer::traceObject(ref2::tool::rayTracer);
              std::string::~string(asStack_43c);
            }
          }
          if (param_2 == 1) {
            std::operator+(asStack_430,(char *)(this + 0x1c0));
            std::string::string(asStack_4c0,"");
            std::string::string(asStack_4b4,"");
            std::string::string(asStack_4a8,"");
            std::string::string(asStack_49c,"");
            std::string::string(asStack_490,"");
            std::string::string(asStack_484,"");
            std::string::string(asStack_478,"");
            std::string::string(asStack_46c,"");
            cVar4 = (**(code **)(*ref2::io::mainConsole + 0x24))
                              (ref2::io::mainConsole,asStack_430,asStack_4c0,asStack_4b4,asStack_4a8
                               ,asStack_49c,asStack_490,asStack_484);
            std::string::~string(asStack_46c);
            std::string::~string(asStack_478);
            std::string::~string(asStack_484);
            std::string::~string(asStack_490);
            std::string::~string(asStack_49c);
            std::string::~string(asStack_4a8);
            std::string::~string(asStack_4b4);
            std::string::~string(asStack_4c0);
            std::string::~string(asStack_430);
            if (cVar4 != '\0') {
              ref2::tool::RayTracer::traceAllObjects((RayTracer *)ref2::tool::rayTracer);
            }
          }
          if ((((param_2 == 2) &&
               (piVar3 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                                          (ref2::geom::terrainBase,0x492fe0fe), piVar3 != (int *)0x0
               )) && (piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(), piVar3 != (int *)0x0)) &&
             (piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0x5a64ab1e), piVar3 != (int *)0x0))
          {
            (**(code **)(*piVar3 + 0xa4))((double)local_4f0,(double)local_4ec);
          }
          unloadWorld(this);
          closeWorld(this);
          closeEngine(_pSVar5,1);
          std::string::~string(asStack_4e4);
        }
      }
    }
  }
  return;
}


