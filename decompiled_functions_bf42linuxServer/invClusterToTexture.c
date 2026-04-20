// Original: invClusterToTexture
// Cleaned: invClusterToTexture
// Address: 0x08383250


/* dice::ref2::geom::ToolUVCord::invClusterToTexture() */

undefined4 __thiscall dice::ref2::geom::ToolUVCord::invClusterToTexture(ToolUVCord *this)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_30;
  int local_28;
  int local_1c;
  int local_18;
  
  local_1c = 0;
  local_28 = *(int *)(this + 0x30);
  iVar6 = *(int *)(this + 0xc);
  iVar5 = *(int *)(local_28 + 8);
  iVar4 = *(int *)(iVar5 + 0x24);
  do {
    if (iVar6 <= iVar4) {
      return 0;
    }
    local_18 = 0;
    iVar5 = *(int *)(iVar5 + 0x28);
    while (iVar5 < iVar6) {
      bVar2 = true;
      iVar5 = *(int *)(*(int *)(local_28 + 8) + 0x24);
      if (iVar5 == 0) {
LAB_08383340:
        if (bVar2) {
          iVar5 = local_1c;
          for (iVar6 = *(int *)(*(int *)(local_28 + 8) + 0x24); iVar6 != 0; iVar6 = iVar6 + -1) {
            iVar4 = *(int *)(*(int *)(local_28 + 8) + 0x28);
            iVar7 = local_18;
            if (iVar4 != 0) {
              do {
                iVar1 = iVar5 * *(int *)(this + 0xc) + iVar7;
                iVar7 = iVar7 + 1;
                iVar4 = iVar4 + -1;
                *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
              } while (iVar4 != 0);
              local_28 = *(int *)(this + 0x30);
            }
            iVar5 = iVar5 + 1;
          }
          *(int *)(*(int *)(local_28 + 8) + 0x1c) = local_18;
          *(int *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x20) = local_1c;
          *(undefined1 *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x30) = 1;
          return 1;
        }
      }
      else {
        local_30 = local_1c * iVar6;
        do {
          iVar4 = *(int *)(*(int *)(local_28 + 8) + 0x28);
          if ((iVar4 != 0) && (bVar2)) {
            pcVar3 = (char *)(local_30 + *(int *)(this + 4) + local_18);
            do {
              if (*pcVar3 != '\0') {
                bVar2 = false;
              }
              pcVar3 = pcVar3 + 1;
              iVar4 = iVar4 + -1;
            } while ((iVar4 != 0) && (bVar2));
          }
          local_30 = local_30 + iVar6;
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) goto LAB_08383340;
        } while (bVar2);
      }
      local_18 = local_18 + 1;
      iVar5 = local_18 + *(int *)(*(int *)(local_28 + 8) + 0x28);
    }
    iVar5 = *(int *)(local_28 + 8);
    local_1c = local_1c + 1;
    iVar4 = local_1c + *(int *)(iVar5 + 0x24);
  } while( true );
}

