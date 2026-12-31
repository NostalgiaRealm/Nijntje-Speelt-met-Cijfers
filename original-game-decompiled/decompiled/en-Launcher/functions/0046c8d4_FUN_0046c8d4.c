
/* ==== FUN_0046c8d4 @ 0046c8d4 ==== 
 * signature: undefined1 __register FUN_0046c8d4(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046c8d4-0046cd68
 */

undefined1 FUN_0046c8d4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar6;
  RECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  RECT local_38;
  RECT local_28;
  int local_18;
  int local_14;
  LONG local_d;
  LONG local_9;
  undefined1 local_5;
  
  local_5 = 0;
  iVar2 = FUN_00472adc(*(int *)(param_4 + -0x10),param_1);
  iVar6 = *(int *)(iVar2 + 0x34);
  if (*(char *)(iVar2 + 0x11) != '\0') {
    iVar6 = 0;
  }
  if ((iVar6 < 0) || (*(int *)(iVar2 + 0x1c) <= iVar6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00472ac0(*(int *)(param_4 + -0x10),param_1,&local_28.left);
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      local_38.left = local_28.left + *(int *)(iVar2 + 0x20);
      local_38.top = local_28.top + *(int *)(iVar2 + 0x28);
      local_38.right = local_38.left + *(int *)(iVar2 + 0x14);
      local_38.bottom = local_38.top + *(int *)(iVar2 + 0x30);
    }
    else {
      local_38.left = local_28.left + *(int *)(iVar2 + 0x20);
      local_38.top = local_28.top + *(int *)(iVar2 + 0x28);
      local_38.right = local_38.left + *(int *)(iVar2 + 0x18);
      local_38.bottom = local_38.top + *(int *)(iVar2 + 0x2c);
    }
    BVar3 = IntersectRect(&local_48,&local_28,&local_38);
    if (BVar3 == 0) {
      local_5 = 0;
    }
    else {
      FUN_00472ae8(*(int *)(param_4 + -0x10),param_1,&local_68.left);
      BVar3 = IntersectRect(&local_58,&local_48,&local_68);
      if (BVar3 == 0) {
        local_5 = 0;
      }
      else {
        local_d = *(LONG *)(param_4 + -8);
        local_9 = *(LONG *)(param_4 + -0xc);
        pt.y = local_9;
        pt.x = local_d;
        BVar3 = PtInRect(&local_58,pt);
        if (BVar3 == 0) {
          local_5 = 0;
        }
        else {
          if (*(char *)(iVar2 + 0x52) == '\0') {
            local_14 = *(int *)(param_4 + -8) - local_38.left;
            iVar4 = *(int *)(param_4 + -0xc) - local_38.top;
          }
          else {
            local_14 = *(int *)(param_4 + -8) - local_28.left;
            iVar4 = *(int *)(param_4 + -0xc) - local_28.top;
          }
          local_18 = iVar4;
          if (*(char *)(iVar2 + 0x3c) != '\0') {
            if (*(int *)(iVar2 + 0x18) != 0) {
              FUN_00402d28(iVar4);
              iVar4 = FUN_00402b2c();
              local_14 = iVar4;
            }
            if (*(int *)(iVar2 + 0x2c) != 0) {
              FUN_00402d28(iVar4);
              local_18 = FUN_00402b2c();
            }
          }
          if ((local_14 < *(int *)(iVar2 + 0x14)) && (local_18 < *(int *)(iVar2 + 0x30))) {
            iVar6 = FUN_00470dec(iVar2,iVar6);
            piVar5 = (int *)FUN_00425db4(*(int **)(iVar2 + 0x130),extraout_EDX,extraout_ECX);
            iVar6 = FUN_004218b0(piVar5,local_14 + iVar6,local_18);
            if (iVar6 == 0xffffff) {
              local_5 = 1;
            }
          }
          else {
            local_5 = 0;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar2 + 0x10) == '\0') {
    FUN_00472ac0(*(int *)(param_4 + -0x10),param_1,&local_28.left);
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      local_38.left = local_28.left + *(int *)(iVar2 + 0x20);
      local_38.top = local_28.top + *(int *)(iVar2 + 0x28);
      local_38.right = local_38.left + *(int *)(iVar2 + 0x14);
      local_38.bottom = local_38.top + *(int *)(iVar2 + 0x30);
    }
    else {
      local_38.left = local_28.left + *(int *)(iVar2 + 0x20);
      local_38.top = local_28.top + *(int *)(iVar2 + 0x28);
      local_38.right = local_38.left + *(int *)(iVar2 + 0x18);
      local_38.bottom = local_38.top + *(int *)(iVar2 + 0x2c);
    }
    BVar3 = IntersectRect(&local_48,&local_28,&local_38);
    if (BVar3 == 0) {
      local_5 = 0;
    }
    else {
      FUN_00472ae8(*(int *)(param_4 + -0x10),param_1,&local_68.left);
      BVar3 = IntersectRect(&local_28,&local_48,&local_68);
      if (BVar3 == 0) {
        local_5 = 0;
      }
      else {
        local_d = *(LONG *)(param_4 + -8);
        local_9 = *(LONG *)(param_4 + -0xc);
        pt_00.y = local_9;
        pt_00.x = local_d;
        BVar3 = PtInRect(&local_28,pt_00);
        if (BVar3 != 0) {
          local_5 = 1;
        }
      }
    }
  }
  else {
    FUN_00472ac0(*(int *)(param_4 + -0x10),param_1,&local_28.left);
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      local_38.left = local_28.left + *(int *)(iVar2 + 0x20);
      local_38.top = local_28.top + *(int *)(iVar2 + 0x28);
      local_38.right = local_38.left + *(int *)(iVar2 + 0x14);
      local_38.bottom = local_38.top + *(int *)(iVar2 + 0x30);
    }
    else {
      local_38.left = local_28.left + *(int *)(iVar2 + 0x20);
      local_38.top = local_28.top + *(int *)(iVar2 + 0x28);
      local_38.right = local_38.left + *(int *)(iVar2 + 0x18);
      local_38.bottom = local_38.top + *(int *)(iVar2 + 0x2c);
    }
    BVar3 = IntersectRect(&local_48,&local_28,&local_38);
    if (BVar3 == 0) {
      local_5 = 0;
    }
    else {
      FUN_00472ae8(*(int *)(param_4 + -0x10),param_1,&local_68.left);
      BVar3 = IntersectRect(&local_58,&local_48,&local_68);
      if (BVar3 == 0) {
        local_5 = 0;
      }
      else {
        local_d = *(LONG *)(param_4 + -8);
        local_9 = *(LONG *)(param_4 + -0xc);
        pt_01.y = local_9;
        pt_01.x = local_d;
        BVar3 = PtInRect(&local_58,pt_01);
        if (BVar3 == 0) {
          local_5 = 0;
        }
        else {
          local_14 = *(int *)(param_4 + -8) - local_38.left;
          iVar6 = *(int *)(param_4 + -0xc) - local_38.top;
          local_18 = iVar6;
          if (*(char *)(iVar2 + 0x3c) != '\0') {
            if (*(int *)(iVar2 + 0x18) != 0) {
              FUN_00402d28(iVar6);
              iVar6 = FUN_00402b2c();
              local_14 = iVar6;
            }
            if (*(int *)(iVar2 + 0x2c) != 0) {
              FUN_00402d28(iVar6);
              local_18 = FUN_00402b2c();
            }
          }
          if ((local_14 < *(int *)(iVar2 + 0x14)) && (local_18 < *(int *)(iVar2 + 0x30))) {
            iVar6 = FUN_00470dd4(iVar2,*(int *)(iVar2 + 0x34));
            piVar5 = (int *)FUN_00425db4(*(int **)(iVar2 + 0x130),extraout_EDX_00,extraout_ECX_00);
            iVar4 = FUN_004218b0(piVar5,local_14 + iVar6,local_18);
            piVar5 = (int *)FUN_00425db4(*(int **)(iVar2 + 0x130),extraout_EDX_01,extraout_ECX_01);
            iVar6 = FUN_004218b0(piVar5,iVar6,*(int *)(iVar2 + 0x30) + -1);
            if (iVar4 != iVar6) {
              local_5 = 1;
            }
          }
          else {
            local_5 = 0;
          }
        }
      }
    }
  }
  return local_5;
}


