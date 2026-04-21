// Original: removePart
// Cleaned: removePart
// Address: 0x08280350


/* dice::ref2::world::BFSoldier::removePart(dice::ref2::world::IPlayerObject*) */

undefined4 __thiscall
dice::ref2::world::BFSoldier::removePart(BFSoldier *this,IPlayerObject *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 != (IPlayerObject *)0x0) {
    for (puVar2 = *(undefined4 **)(this + 0x278); puVar2 != *(undefined4 **)(this + 0x27c);
        puVar2 = puVar2 + 4) {
      if ((IPlayerObject *)puVar2[1] == param_1) {
        (**(code **)(*(int *)this + 0x84))(this,param_1,puVar2,puVar2);
        puVar3 = puVar2 + 4;
        if (puVar3 != *(undefined4 **)(this + 0x27c)) {
          for (iVar4 = (int)*(undefined4 **)(this + 0x27c) - (int)puVar3 >> 4; 0 < iVar4;
              iVar4 = iVar4 + -1) {
            *puVar2 = *puVar3;
            puVar2[1] = puVar3[1];
            puVar2[2] = puVar3[2];
            puVar1 = puVar3 + 3;
            puVar3 = puVar3 + 4;
            puVar2[3] = *puVar1;
            puVar2 = puVar2 + 4;
          }
        }
        *(int *)(this + 0x27c) = *(int *)(this + 0x27c) + -0x10;
        return 1;
      }
    }
  }
  return 0;
}

