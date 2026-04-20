/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::createVertexShader
 * Entry: 00251824
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::createVertexShader(std::string const&, std::vector<unsigned
   int, std::allocator<unsigned int> > const&, unsigned int&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

undefined8 __thiscall
dice::ref2::rend::DX8ShaderManager::createVertexShader
          (DX8ShaderManager *this,string *param_1,vector *param_2,uint *param_3,vector *param_4)

{
  int *piVar1;
  char cVar5;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar6;
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [16];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  uVar6 = 0;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar2 == 0) {
    piVar1 = *(int **)(this + 0x20);
    if ((piVar1 != (int *)0x0) &&
       (iVar3 = (**(code **)(*piVar1 + 300))(piVar1,*(undefined4 *)param_2,0,param_3,0), iVar3 != 0)
       ) {
      std::string::string(asStack_c8,"");
      std::string::string(asStack_d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_c8,0,asStack_d4);
      std::operator<<(aoStack_98,"Error create NULL vertex shader");
      Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_d4);
      std::string::~string(asStack_c8);
      return 0;
    }
  }
  else {
    std::string::string(asStack_e0,param_1);
    cVar5 = loadShader(this,asStack_e0,param_4,1);
    std::string::~string(asStack_e0);
    if (cVar5 == '\0') {
      return 0;
    }
    uVar2 = (**(code **)(*renderer + 0x138))();
    iVar3 = (**(code **)(*renderer + 0x16c))();
    if ((iVar3 == 2) &&
       ((-1 < (longlong)
              ((uVar2 | 0xfffffffffeffffff) - ((uVar2 - 0x1000000 << 0x20) >> 0x21) << 0x20) ||
        (uVar4 = (**(code **)(*renderer + 0x13c))(), uVar4 < 0x60)))) {
      uVar6 = 0x10;
    }
    piVar1 = *(int **)(this + 0x20);
    if ((piVar1 != (int *)0x0) &&
       (iVar3 = (**(code **)(*piVar1 + 300))
                          (piVar1,*(undefined4 *)param_2,*(undefined4 *)param_4,param_3,uVar6),
       iVar3 != 0)) {
      return 0;
    }
  }
  _g_d3dVertexShaderCount = _g_d3dVertexShaderCount + 1;
  return 1;
}


