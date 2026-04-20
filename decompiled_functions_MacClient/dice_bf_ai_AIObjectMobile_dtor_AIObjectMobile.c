/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::~AIObjectMobile
 * Entry: 0065ad10
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::~AIObjectMobile() */

void __thiscall dice::bf::ai::AIObjectMobile::~AIObjectMobile(AIObjectMobile *this)

{
  int *piVar2;
  int iVar3;
  undefined8 uVar1;
  
  *(undefined ***)this = &PTR__AIObjectMobile_009429d8;
  piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,0xeaa654fb,0xeaa654fb);
  if (iVar3 == 0) {
    uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
    (**(code **)(*ref2::world::portalManager + 0x30))
              (ref2::world::portalManager,0,uVar1,*(undefined4 *)(this + 0x1c));
    uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
    (**(code **)(*ref2::world::portalManager + 0x30))
              (ref2::world::portalManager,1,uVar1,*(undefined4 *)(this + 0x1c));
  }
  operator_delete(*(void **)(this + 0x1c));
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  return;
}


