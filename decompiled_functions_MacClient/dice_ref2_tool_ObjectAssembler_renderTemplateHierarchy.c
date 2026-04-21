/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::renderTemplateHierarchy
 * Entry: 001e7678
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::renderTemplateHierarchy(dice::ref2::fx::IFont*,
   dice::ref2::world::ICompositeObject*, unsigned int&, unsigned int, unsigned int) */

void __thiscall
dice::ref2::tool::ObjectAssembler::renderTemplateHierarchy
          (ObjectAssembler *this,IFont *param_1,ICompositeObject *param_2,uint *param_3,uint param_4
          ,uint param_5)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  byte *pbVar5;
  ICompositeObject *pIVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  uint local_70;
  ObjectAssembler *local_68;
  string asStack_64 [12];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  ICompositeObject *local_48;
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  piVar4 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
  if (piVar4 == (int *)0x0) {
    pIVar6 = (ICompositeObject *)0x0;
  }
  else {
    pIVar6 = (ICompositeObject *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  if (param_5 == *(uint *)(param_2 + 0x48)) {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff00ff00);
  }
  else if ((*(int *)(this + 0x60) == 0) ||
          (*(uint *)(param_2 + 0x48) != *(uint *)(*(int *)(this + 0x60) + 0x48))) {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff00aa00);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffcc00ff00);
  }
  std::string::string(asStack_64,"");
  std::
  __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
  ::find<int>((int *)&local_68);
  bVar1 = false;
  if (pIVar6 != (ICompositeObject *)0x0) {
    if ((local_68 == this + 0xb0) || (local_68[0x10] == (ObjectAssembler)0x0)) {
      std::string::assign(asStack_64,"+");
    }
    else {
      bVar1 = true;
      std::string::assign(asStack_64,"-");
    }
  }
  pbVar5 = (byte *)(**(code **)(**(int **)(param_2 + 0x4c) + 0x14))();
  if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
    pbVar5 = pbVar5 + 1;
  }
  else {
    pbVar5 = *(byte **)(pbVar5 + 8);
  }
  std::string::append(asStack_64,(char *)pbVar5);
  uStack_34 = *param_3;
  iVar8 = param_4 * 5 + 8;
  iStack_3c = iVar8;
  (**(code **)(*(int *)param_1 + 0x10))
            ((double)(float)((double)CONCAT44(local_40,iVar8) - 4503599627370496.0),
             (double)(float)((double)CONCAT44(local_38,uStack_34) - 4503599627370496.0),param_1);
  uVar7 = 0;
  uVar3 = (ulonglong)*param_3;
  if ((8 < (uVar3 + 1 & 0xffffffff)) && (uVar3 < 0xffffffff)) {
    uVar9 = (ulonglong)(*param_3 >> 3);
    do {
      uVar7 = uVar7 + 8;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  lVar2 = (uVar3 + 1) - uVar7;
  if ((uVar7 & 0xffffffff) <= uVar3) {
    do {
      uVar7 = uVar7 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  iStack_3c = param_4 * 5 + 0x76;
  uStack_34 = (int)uVar7 + 10;
  local_58 = (float)((double)CONCAT44(local_40,iVar8) - 4503599627370496.0);
  local_54 = (float)((double)CONCAT44(local_38,(int)uVar7) - 4503599627370496.0);
  local_50 = (float)((double)CONCAT44(local_40,iStack_3c) - 4503599627370496.0);
  local_4c = (float)((double)CONCAT44(local_38,uStack_34) - 4503599627370496.0);
  local_70 = (uint)local_70._1_3_;
  local_48 = param_2;
  std::
  __vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea>>
  ::push_back(this + 0x2c,&local_58,local_70);
  *param_3 = *param_3 + 0xc;
  while ((pIVar6 != (ICompositeObject *)0x0 && (bVar1))) {
    iVar8 = (**(code **)(**(int **)(pIVar6 + 0x4c) + 0xc))();
    if (iVar8 != 0x9475) {
      renderTemplateHierarchy(this,param_1,pIVar6,param_3,param_4 + 1,param_5);
    }
    piVar4 = *(int **)(pIVar6 + 0x54);
    if (piVar4 == (int *)0x0) {
      pIVar6 = (ICompositeObject *)0x0;
    }
    else {
      pIVar6 = (ICompositeObject *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff00ff00);
  std::string::~string(asStack_64);
  return;
}


