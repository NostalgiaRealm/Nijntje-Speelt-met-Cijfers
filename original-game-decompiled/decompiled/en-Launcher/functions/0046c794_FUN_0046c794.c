
/* ==== FUN_0046c794 @ 0046c794 ==== 
 * signature: undefined __register FUN_0046c794(int param_1, int param_2, int param_3, LONG * param_4, int param_5)
 * body: 0046c794-0046c8d2
 */

void FUN_0046c794(int param_1,int param_2,int param_3,LONG *param_4,int param_5)

{
  int *piVar1;
  POINT pt;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  tagRECT *ptVar8;
  tagRECT local_44;
  RECT local_34;
  RECT local_24;
  int local_14;
  int local_10;
  LONG local_c;
  LONG local_8;
  
  local_24.left = *param_4;
  local_24.top = param_4[1];
  local_24.right = param_4[2];
  local_24.bottom = param_4[3];
  if ((*(char *)(param_3 + 0x58) != '\0') &&
     (*(int *)(*(int *)(param_5 + -4) + 400) == *(int *)(param_3 + 0x44))) {
    local_34.left = param_1 + *(int *)(param_3 + 0x40);
    local_34.top = param_2 + *(int *)(param_3 + 0x48);
    local_34.right = local_34.left + *(int *)(param_3 + 0x18);
    local_34.bottom = local_34.top + *(int *)(param_3 + 0x2c);
    piVar1 = *(int **)(param_3 + 4);
    uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0046b838);
    if (((char)uVar2 != '\0') && (*(char *)(param_3 + 0x78) != '\0')) {
      local_34.left = local_34.left + piVar1[8];
      local_34.top = local_34.top + piVar1[10];
      local_34.right = local_34.right + piVar1[8];
      local_34.bottom = local_34.bottom + piVar1[10];
    }
    BVar3 = IntersectRect(&local_44,&local_34,&local_24);
    if (BVar3 != 0) {
      local_c = *(LONG *)(param_5 + -8);
      local_8 = *(LONG *)(param_5 + -0xc);
      pt.y = local_8;
      pt.x = local_c;
      BVar3 = PtInRect(&local_44,pt);
      if (BVar3 != 0) {
        FUN_004729ac(*(int *)(param_5 + -0x10),param_3,&local_34.left,&local_44.left);
        local_14 = FUN_00470eec(param_3);
        if (-1 < local_14 + -1) {
          local_10 = 0;
          do {
            iVar4 = FUN_00470eec(param_3);
            if (-1 < iVar4 + -1) {
              iVar7 = 0;
              do {
                iVar5 = FUN_00470ef4(param_3,iVar7);
                if (*(int *)(iVar5 + 8) == local_10) {
                  ptVar8 = &local_44;
                  iVar5 = param_5;
                  iVar6 = FUN_00470ef4(param_3,iVar7);
                  FUN_0046c794(local_34.left,local_34.top,iVar6,&ptVar8->left,iVar5);
                }
                iVar7 = iVar7 + 1;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            local_10 = local_10 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
    }
  }
  return;
}


