/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::createPixelShader
 * Entry: 00251b98
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::createPixelShader(std::string const&, unsigned int&,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

undefined8 __thiscall
dice::ref2::rend::DX8ShaderManager::createPixelShader
          (DX8ShaderManager *this,string *param_1,uint *param_2,vector *param_3)

{
  int *piVar1;
  char cVar4;
  undefined8 uVar2;
  int iVar3;
  string asStack_30 [48];
  
  std::string::string(asStack_30,param_1);
  cVar4 = loadShader(this,asStack_30,param_3,0);
  std::string::~string(asStack_30);
  if (cVar4 == '\0') {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(this + 0x20);
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)param_3,param_2);
      if (iVar3 < 0) {
        return 0;
      }
      _g_d3dPixelShaderCount = _g_d3dPixelShaderCount + 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}


