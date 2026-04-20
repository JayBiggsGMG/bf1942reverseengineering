/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::gatherLights
 * Entry: 001cd7bc
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::tool::RayTracer::gatherLights(dice::ref2::world::IObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void __thiscall
dice::ref2::tool::RayTracer::gatherLights(RayTracer *this,IObject *param_1,vector *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  ostream *poVar5;
  RayTraceLight *this_00;
  IObject *pIVar6;
  IObject *pIStack0000001c;
  uint local_e0;
  float local_dc;
  float local_d8;
  float local_d4 [2];
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (param_1 != (IObject *)0x0) {
    pIStack0000001c = param_1;
    if (*(int *)(param_1 + 0x5c) != 0) {
      if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
        pbVar3 = (byte *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
        if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
          pbVar3 = pbVar3 + 1;
        }
        else {
          pbVar3 = *(byte **)(pbVar3 + 8);
        }
        iVar4 = _strnicmp(pbVar3,"lamp:",5);
        if (iVar4 == 0) {
          local_dc = 10.0;
          local_d8 = 10.0;
          local_d4[0] = 1.0;
          local_d4[1] = 0.0;
          iVar4 = _sscanf((char *)(pbVar3 + 5),"%d_radius:%f_fov:%f_intensity:%f",local_d4 + 1,
                          &local_dc,&local_d8,local_d4);
          if (iVar4 != 4) {
            std::string::string(asStack_cc,"");
            std::string::string(asStack_c0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
            poVar5 = std::operator<<(aoStack_90,"lamp light format error: ");
            std::operator<<(poVar5,(char *)pbVar3);
            Debug::~Debug(aDStack_b0);
            std::string::~string(asStack_c0);
            std::string::~string(asStack_cc);
          }
          (**(code **)(*(int *)pIStack0000001c + 0x54))();
          local_e0 = local_e0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (param_2,&stack0x0000001c,local_e0);
          createLight(this);
          this_00 = (RayTraceLight *)getActiveLight(this);
          this_00[0x10] = (RayTraceLight)0x1;
          iVar4 = (**(code **)(*(int *)pIStack0000001c + 0x38))();
          uVar1 = *(undefined4 *)(iVar4 + 0x38);
          uVar2 = *(undefined4 *)(iVar4 + 0x34);
          *(undefined4 *)this_00 = *(undefined4 *)(iVar4 + 0x30);
          *(undefined4 *)(this_00 + 4) = uVar2;
          *(undefined4 *)(this_00 + 8) = uVar1;
          *(float *)(this_00 + 0xc) = local_dc;
          RayTraceLight::setSelfShadowing(this_00,1);
          RayTraceLight::setFov(this_00,local_d8);
          RayTraceLight::setObjectShadows(this_00,1);
          RayTraceLight::setShadowIntensity(this_00,1.0);
          RayTraceLight::setIntensity(this_00,1.0);
          RayTraceLight::setViewDistance(this_00,local_dc);
        }
      }
    }
    pIVar6 = (IObject *)(**(code **)(*(int *)pIStack0000001c + 0x74))();
    gatherLights(this,pIVar6,param_2);
    gatherLights(this,*(IObject **)(pIStack0000001c + 0x54),param_2);
  }
  return;
}


