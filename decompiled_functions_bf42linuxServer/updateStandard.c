// Original: updateStandard
// Cleaned: updateStandard
// Address: 0x080D8720


/* dice::bf::Setup::updateStandard() */

void __thiscall dice::bf::Setup::updateStandard(Setup *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *unaff_ESI;
  undefined1 local_5c [76];
  
  puVar6 = *(undefined4 **)(this + 0x168);
  if (puVar6 != *(undefined4 **)(this + 0x16c)) {
    do {
      piVar2 = (int *)(**(code **)(*game + 0x24))(game,*puVar6,unaff_ESI,unaff_ESI);
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2);
        if (iVar3 != 0) {
          unaff_ESI = (int *)(**(code **)(*piVar2 + 0x38))(piVar2);
          (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,0,local_5c);
          piVar4 = (int *)(**(code **)(*ref2::world::objectManager + 0x70))
                                    (ref2::world::objectManager);
          (**(code **)(*piVar4 + 0x44))(piVar4,local_5c);
          cVar1 = (**(code **)(*piVar2 + 0x54))(piVar2);
          if (cVar1 == '\0') {
            uVar5 = (**(code **)(*piVar2 + 0x5c))(piVar2);
            if (((char)uVar5 == '\0') && (piVar2[0x19] != 0)) {
              (**(code **)(*unaff_ESI + 0x48))(unaff_ESI,piVar2[0x19],uVar5,uVar5);
            }
          }
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(this + 0x16c));
  }
  return;
}

