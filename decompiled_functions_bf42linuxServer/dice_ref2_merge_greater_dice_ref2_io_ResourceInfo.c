// Original: merge<std::greater<dice::ref2::io::ResourceInfo>>
// Cleaned: io::ResourceInfo
// Address: 0x08445570


/* void std::list<dice::ref2::io::ResourceInfo, std::allocator<dice::ref2::io::ResourceInfo>
   >::merge<std::greater<dice::ref2::io::ResourceInfo> >(std::list<dice::ref2::io::ResourceInfo,
   std::allocator<dice::ref2::io::ResourceInfo> >&, std::greater<dice::ref2::io::ResourceInfo>) */

void std::list<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
     merge<std::greater<dice::ref2::io::ResourceInfo>>(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  
  piVar1 = *(int **)*param_1;
  param_1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  piVar4 = *(int **)*param_2;
  while ((piVar5 = piVar4, piVar1 != param_1 && (piVar5 != piVar2))) {
    cVar6 = dice::ref2::io::operator>((ResourceInfo *)(piVar5 + 2),(ResourceInfo *)(piVar1 + 2));
    if (cVar6 == '\0') {
      piVar1 = (int *)*piVar1;
      piVar4 = piVar5;
    }
    else {
      piVar4 = (int *)*piVar5;
      if (piVar1 != piVar4) {
        *(int **)piVar4[1] = piVar1;
        *(int **)piVar5[1] = piVar4;
        *(int **)piVar1[1] = piVar5;
        iVar3 = piVar1[1];
        piVar1[1] = piVar4[1];
        piVar4[1] = piVar5[1];
        piVar5[1] = iVar3;
      }
    }
  }
  if ((piVar5 != piVar2) && (param_1 != piVar2)) {
    *(int **)piVar2[1] = param_1;
    *(int **)piVar5[1] = piVar2;
    *(int **)param_1[1] = piVar5;
    iVar3 = param_1[1];
    param_1[1] = piVar2[1];
    piVar2[1] = piVar5[1];
    piVar5[1] = iVar3;
  }
  return;
}

