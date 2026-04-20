// Original: getScaledBrush
// Cleaned: getScaledBrush
// Address: 0x08600C50


/* dice::bf::ai::(anonymous namespace)::getScaledBrush(dice::bf::ai::Brush const*) */

uint * dice::bf::ai::(anonymous_namespace)::getScaledBrush(Brush *param_1)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_17c;
  int local_174;
  int local_170;
  
  uVar6 = *(int *)param_1 + 1U >> 1;
  uVar5 = *(int *)(param_1 + 4) + 1U >> 1;
  puVar2 = operator_new(0x10);
  *puVar2 = uVar6;
  puVar2[1] = uVar5;
  uVar3 = uVar6 * uVar5;
  puVar2[2] = uVar3;
  uVar7 = uVar3 >> 5;
  if ((uVar3 & 0x1f) != 0) {
    uVar7 = uVar7 + 1;
  }
  pvVar4 = operator_new__(uVar7 * 4);
  puVar2[3] = (uint)pvVar4;
  uVar7 = puVar2[2] >> 5;
  if ((puVar2[2] & 0x1f) != 0) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = 0;
  if (uVar7 != 0) {
    do {
      *(undefined4 *)(puVar2[3] + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar7);
  }
  local_170 = 0;
  if (uVar6 != 0) {
    do {
      local_174 = 0;
      if (uVar5 != 0) {
        do {
          bVar1 = false;
          local_17c = 0;
          do {
            iVar8 = 0;
            uVar7 = local_170 * 2 + local_17c;
            do {
              uVar3 = iVar8 + local_174 * 2;
              if (((uVar7 < *(uint *)param_1) && (uVar3 < *(uint *)(param_1 + 4))) &&
                 (uVar3 = uVar3 * *(uint *)param_1 + uVar7,
                 (*(uint *)(*(int *)(param_1 + 0xc) + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f))
                 != 0)) {
                uVar7 = local_174 * *puVar2 + local_170;
                uVar3 = uVar7 >> 5;
                *(uint *)(puVar2[3] + uVar3 * 4) =
                     *(uint *)(puVar2[3] + uVar3 * 4) | 1 << ((byte)uVar7 & 0x1f);
                bVar1 = true;
                break;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < 2);
            local_17c = local_17c + 1;
          } while ((!bVar1) && (local_17c < 2));
          local_174 = local_174 + 1;
        } while (local_174 < (int)uVar5);
      }
      local_170 = local_170 + 1;
    } while (local_170 < (int)uVar6);
  }
  return puVar2;
}

