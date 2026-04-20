/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::~AIObjectMobile
 * Entry: 0065ae30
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
  if (this != (AIObjectMobile *)0x0) {
    if (s_pool == 0x34) {
      if (DAT_00a955cc == (AIObjectMobile *)0x0) {
        DAT_00a955cc = this + -4;
        DAT_00a955d0 = DAT_00a955cc;
      }
      else {
        *(AIObjectMobile **)DAT_00a955d0 = this + -4;
        DAT_00a955d0 = *(AIObjectMobile **)DAT_00a955d0;
      }
      *(int *)DAT_00a955d0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


