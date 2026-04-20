/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::onFileChange
 * Entry: 00252db8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::onFileChange(std::string const&, unsigned long) */

void dice::ref2::rend::DX8ShaderManager::onFileChange(string *param_1,ulong param_2)

{
  char cVar1;
  ref2 arStack_50 [12];
  string asStack_44 [12];
  ref2 arStack_38 [12];
  string asStack_2c [12];
  ref2 arStack_20 [32];
  
  extractEverythingExceptExt(arStack_38,(string *)param_2);
  getFixPathDelimiters(arStack_50,(string *)arStack_38,'/');
  std::string::~string((string *)arStack_38);
  std::string::string(asStack_2c,".");
  extractFileExt(arStack_20,(string *)param_2);
  std::operator+(asStack_44,asStack_2c,arStack_20);
  std::string::~string((string *)arStack_20);
  std::string::~string(asStack_2c);
  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_44,&DAT_009af8dc);
  if (cVar1 == '\0') {
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_44,&DAT_009af8ac);
    if (cVar1 == '\0') {
      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_44,&DAT_009af8d0);
      if ((cVar1 != '\0') ||
         (cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_44,&DAT_009af8a0), cVar1 != '\0')
         ) {
        reloadPixelShader((DX8ShaderManager *)param_1,(string *)arStack_50);
      }
      goto LAB_00252ec0;
    }
  }
  reloadVertexShader((DX8ShaderManager *)param_1,(string *)arStack_50);
LAB_00252ec0:
  std::string::~string(asStack_44);
  std::string::~string((string *)arStack_50);
  return;
}


