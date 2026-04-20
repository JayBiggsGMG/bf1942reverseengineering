/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::saveTGA
 * Entry: 00325a2c
 * Naming: semantic
 */


/* dice::ref2::geom::saveTGA(std::string const&, unsigned int, unsigned int, void const*) */

undefined8 dice::ref2::geom::saveTGA(string *param_1,uint param_2,uint param_3,void *param_4)

{
  void *pvVar2;
  undefined8 uVar1;
  int *local_30 [12];
  
  local_30[0] = (int *)0x0;
  SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
            ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
             local_30,(uint)7.1468e-40);
  (**(code **)(*local_30[0] + 0x3c))(local_30[0],param_2,param_3,1,10);
  pvVar2 = (void *)(**(code **)(*local_30[0] + 0x40))();
  _memcpy(pvVar2,param_4,param_2 * param_3);
  uVar1 = (**(code **)(*rend::textureManager + 0x14))(rend::textureManager,param_1,local_30[0]);
  if (local_30[0] != (int *)0x0) {
    (**(code **)(*local_30[0] + 4))();
  }
  return uVar1;
}


