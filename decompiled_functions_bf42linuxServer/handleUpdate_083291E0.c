// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x083291E0


/* dice::ref2::world::SonarObject::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::SonarObject::handleUpdate(SonarObject *this,float param_1,uint param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_2 & 4) == 0) &&
     (piVar3 = (int *)(**(code **)(*playerManager + 0x20))(playerManager), piVar3 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3);
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(*(int **)(iVar4 + 0x4c));
    if (iVar4 == CID_PlayerControlObjectTemplate) {
      iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3);
      cVar2 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0x13c))(*(int **)(iVar4 + 0x4c));
      if (cVar2 == '\0') {
        iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3);
        cVar2 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0x144))(*(int **)(iVar4 + 0x4c));
        if (cVar2 == '\0') {
          return;
        }
      }
      if ((0.0 < *(float *)(this + 0x10c)) &&
         (fVar1 = *(float *)(this + 0x10c) - param_1, *(float *)(this + 0x10c) = fVar1, fVar1 <= 0.0
         )) {
        piVar3 = *(int **)(this + 0xf8);
        *(undefined4 *)(this + 0x10c) = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))(piVar3);
        }
      }
      if ((*(char *)(*(int *)(this + 0x104) + 0x154) != '\0') &&
         (fVar1 = *(float *)(this + 0x108), *(float *)(this + 0x108) = fVar1 - param_1,
         fVar1 - param_1 <= 0.0)) {
        scanForEnemySonars(this);
        *(undefined4 *)(this + 0x108) = 0x3dcccccd;
      }
    }
  }
  return;
}

