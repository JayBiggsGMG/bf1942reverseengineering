// Original: handleInput
// Cleaned: handleInput
// Address: 0x080595A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFPlayer::handleInput(dice::ref2::io::PlayerInput const&, float) */

void __thiscall dice::bf::BFPlayer::handleInput(BFPlayer *this,PlayerInput *param_1,float param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  PlayerInput *pPVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 local_10c [4];
  undefined4 local_fc;
  undefined4 local_f8;
  
  piVar4 = *(int **)(this + 0x4c);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (piVar4 == *(int **)(this + 0x68)) {
    iVar5 = *piVar4;
  }
  else {
    piVar1 = *(int **)(this + 0x50);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
      if (cVar2 == '\x01') {
        pPVar6 = param_1;
        puVar7 = local_10c;
        for (iVar5 = 0x3b; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *(undefined4 *)pPVar6;
          pPVar6 = pPVar6 + 4;
          puVar7 = puVar7 + 1;
        }
        if ((*(uint *)(param_1 + 0xdc) >> 0xb & 1) == 0) {
          bVar8 = false;
        }
        else {
          bVar8 = _DAT_086648e8 < *(float *)(param_1 + 0x2c);
        }
        if (bVar8 == false) {
          uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_10c,4,0,0);
          if ((char)uVar3 != '\0') {
            local_fc = 0;
          }
          cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_10c,5,uVar3,uVar3);
          if (cVar2 != '\0') {
            local_f8 = 0;
          }
        }
        else {
          uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_10c,1,bVar8,bVar8);
          if ((char)uVar3 != '\0') {
            local_10c[1] = 0;
          }
          uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_10c,2,uVar3,uVar3);
          if ((char)uVar3 != '\0') {
            local_10c[2] = 0;
          }
          cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_10c,0,uVar3,uVar3);
          if (cVar2 != '\0') {
            local_10c[0] = 0;
          }
        }
        param_1 = (PlayerInput *)local_10c;
        iVar5 = **(int **)(this + 0x4c);
        goto LAB_080595e8;
      }
      piVar4 = *(int **)(this + 0x4c);
    }
    iVar5 = *piVar4;
  }
LAB_080595e8:
  (**(code **)(iVar5 + 0x98))(*(undefined4 *)(this + 0x4c),this,param_1,param_2);
  return;
}

