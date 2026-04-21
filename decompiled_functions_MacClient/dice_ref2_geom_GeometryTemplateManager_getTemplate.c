/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::getTemplate
 * Entry: 00303a14
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::getTemplate(std::string const&) */

IGeometryTemplate * __thiscall
dice::ref2::geom::GeometryTemplateManager::getTemplate
          (GeometryTemplateManager *this,string *param_1)

{
  int iVar1;
  IGeometryTemplate *pIVar2;
  int *piVar3;
  char cVar4;
  GeometryTemplateManager *local_30;
  string asStack_2c [12];
  string asStack_20 [32];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (&local_30,this + 0x18,param_1);
  if (local_30 == this + 0x1c) {
    iVar1 = std::string::find(param_1,':',0);
    if (iVar1 == -1) {
      pIVar2 = (IGeometryTemplate *)0x0;
    }
    else {
      std::string::substr((ulong)asStack_2c,(ulong)param_1);
      std::string::substr((ulong)asStack_20,(ulong)param_1);
      pIVar2 = (IGeometryTemplate *)
               __ZN4dice4ref24geom23GeometryTemplateManager14createTemplateERKSsS5_
                         (this,asStack_2c,param_1);
      if (pIVar2 == (IGeometryTemplate *)0x0) {
        std::string::~string(asStack_20);
        std::string::~string(asStack_2c);
        pIVar2 = (IGeometryTemplate *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*(int *)pIVar2 + 8))(pIVar2,0x9c48);
        if (piVar3 == (int *)0x0) {
          std::string::~string(asStack_20);
          std::string::~string(asStack_2c);
          pIVar2 = (IGeometryTemplate *)0x0;
        }
        else {
          cVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,asStack_20);
          if (cVar4 == '\0') {
            std::string::~string(asStack_20);
            std::string::~string(asStack_2c);
            pIVar2 = (IGeometryTemplate *)0x0;
          }
          else {
            markUsed(this,pIVar2);
            std::string::~string(asStack_20);
            std::string::~string(asStack_2c);
          }
        }
      }
    }
  }
  else {
    markUsed(this,*(IGeometryTemplate **)(local_30 + 0x18));
    pIVar2 = *(IGeometryTemplate **)(local_30 + 0x18);
  }
  return pIVar2;
}


