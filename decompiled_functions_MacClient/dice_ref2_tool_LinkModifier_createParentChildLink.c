/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::createParentChildLink
 * Entry: 001d32a8
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::createParentChildLink() */

void __thiscall dice::ref2::tool::LinkModifier::createParentChildLink(LinkModifier *this)

{
  ulonglong uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  piVar2 = *(int **)(this + 0xc);
  if ((piVar2 != (int *)0x0) && (*(int **)(this + 0x10) != (int *)0x0)) {
    if (piVar2 == *(int **)(this + 0x10)) {
      *(undefined4 *)(this + 0x10) = 0;
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      piVar2 = (int *)(**(code **)(**(int **)(this + 0x10) + 8))
                                (*(int **)(this + 0x10),&DAT_0000c378);
      if (((uVar1 & 0xffffffff) != 0) && (piVar2 != (int *)0x0)) {
        puVar3 = (undefined8 *)(**(code **)(**(int **)(this + 0xc) + 0x38))();
        local_50 = *puVar3;
        local_48 = puVar3[1];
        local_40 = puVar3[2];
        local_38 = puVar3[3];
        local_30 = puVar3[4];
        local_28 = puVar3[5];
        local_20 = puVar3[6];
        local_18 = puVar3[7];
        (**(code **)(*piVar2 + 0x78))(piVar2,uVar1);
        (**(code **)(**(int **)(this + 0xc) + 0x3c))(*(int **)(this + 0xc),&local_50);
        *(undefined4 *)(this + 0xc) = 0;
        *(undefined4 *)(this + 0x10) = 0;
      }
    }
  }
  return;
}


