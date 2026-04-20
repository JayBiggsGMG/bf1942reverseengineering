/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createTexture
 * Entry: 0023e4f8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createTexture(dice::ref2::io::IStream*, std::string
   const&) */

int * __thiscall
dice::ref2::rend::PCDX8TextureManager::createTexture
          (PCDX8TextureManager *this,IStream *param_1,string *param_2)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  char cVar4;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [11];
  
  piVar2 = (int *)0x0;
  (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_40,4);
  if (local_40 == 0x7a125) {
    (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_3c,4);
    (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_38,4);
    (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_34,4);
    (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_30,4);
    (**(code **)(*(int *)param_1 + 0xc))(param_1,local_2c,4);
    piVar2 = (int *)createTexture2D(this,local_3c,local_38,local_34,local_30,local_2c[0],param_2,0);
  }
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x189a92ff);
    if (io::cacheManager == (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
      piVar2 = (int *)0x0;
    }
    else {
      uVar1 = (**(code **)(*piVar3 + 0x2c))();
      cVar4 = (**(code **)(*io::cacheManager + 0x14))(io::cacheManager,uVar1);
      if (cVar4 == '\0') {
        (**(code **)(*piVar2 + 4))(piVar2);
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}


