/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::traceObject
 * Entry: 001cd6f4
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::traceObject(std::string const&) */

undefined8 dice::ref2::tool::RayTracer::traceObject(string *param_1)

{
  float *pfVar2;
  IObject *pIVar3;
  char cVar4;
  undefined8 uVar1;
  Object aOStack_e0 [4];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [24];
  float afStack_20 [8];
  
  pfVar2 = local_80;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  do {
    *pfVar2 = 0.0;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2 = pfVar2 + 3;
  } while (pfVar2 != afStack_20);
  traceObjectTotal = 0;
  pIVar3 = (IObject *)(**(code **)(*world::objectManager + 0x10))();
  cVar4 = BaseTracer::convertObject((BaseTracer *)param_1,pIVar3,aOStack_e0);
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = traceObject((RayTracer *)param_1,aOStack_e0);
  }
  return uVar1;
}


