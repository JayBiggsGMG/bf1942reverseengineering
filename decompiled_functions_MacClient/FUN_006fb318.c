/*
 * Program: Battlefield 1942
 * Function: FUN_006fb318
 * Entry: 006fb318
 * Naming: address-based
 */


void FUN_006fb318(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar5 = (**(code **)(*param_3 + 0xa0))(param_3);
  if (iVar5 == 3) {
    *param_2 = 0.0;
    param_2[1] = -0.7;
    param_2[2] = 0.0;
  }
  else {
    iVar5 = (**(code **)(*param_3 + 0xa0))(param_3);
    if (iVar5 == 2) {
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
    }
    else {
      iVar5 = (**(code **)(*param_3 + 0xa0))(param_3);
      if (iVar5 == 1) {
        *param_2 = 0.0;
        param_2[1] = 0.0;
        param_2[2] = 0.0;
      }
      else {
        std::string::string(asStack_c0,"");
        std::string::string(asStack_b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
        std::operator<<(aoStack_88,"Unknown pose");
        dice::ref2::Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
      }
    }
  }
  pfVar6 = (float *)(**(code **)(*param_3 + 0x1c))(param_3);
  fVar1 = pfVar6[1];
  fVar2 = param_2[1];
  fVar3 = pfVar6[2];
  fVar4 = param_2[2];
  *param_1 = *pfVar6 + *param_2;
  param_1[1] = fVar1 + fVar2;
  param_1[2] = fVar3 + fVar4;
  return;
}


