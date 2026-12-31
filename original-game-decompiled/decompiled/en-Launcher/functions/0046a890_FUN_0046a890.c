
/* ==== FUN_0046a890 @ 0046a890 ==== 
 * signature: undefined4 __register FUN_0046a890(int * param_1, short * param_2, int param_3, uint * param_4, int param_5)
 * body: 0046a890-0046aa20
 */

undefined4 FUN_0046a890(int *param_1,short *param_2,int param_3,uint *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *local_18;
  int local_14;
  uint local_10;
  
  local_10 = *param_2 - param_3;
  uVar4 = local_10;
  if ((int)local_10 < 0) {
    uVar4 = -local_10;
    local_10 = local_10 - 1;
  }
  iVar5 = 0;
  for (; uVar4 != 0; uVar4 = (int)uVar4 >> 1) {
    iVar5 = iVar5 + 1;
  }
  if (0xb < iVar5) {
    piVar1 = (int *)param_1[8];
    *(undefined4 *)(*piVar1 + 0x14) = 6;
    (**(code **)*piVar1)();
  }
  iVar2 = FUN_0046a7b8(param_1,*(uint *)(param_5 + iVar5 * 4),
                       (int)*(char *)(param_5 + 0x400 + iVar5));
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else if ((iVar5 == 0) || (iVar5 = FUN_0046a7b8(param_1,local_10,iVar5), iVar5 != 0)) {
    local_14 = 1;
    local_18 = &DAT_004831a4;
    iVar5 = 0;
    do {
      local_10 = (uint)param_2[*local_18];
      if (local_10 == 0) {
        iVar5 = iVar5 + 1;
      }
      else {
        for (; 0xf < iVar5; iVar5 = iVar5 + -0x10) {
          iVar2 = FUN_0046a7b8(param_1,param_4[0xf0],(int)(char)param_4[0x13c]);
          if (iVar2 == 0) {
            return 0;
          }
        }
        uVar4 = local_10;
        if ((int)local_10 < 0) {
          uVar4 = -local_10;
          local_10 = local_10 - 1;
        }
        iVar2 = 1;
        while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
          iVar2 = iVar2 + 1;
        }
        if (10 < iVar2) {
          piVar1 = (int *)param_1[8];
          *(undefined4 *)(*piVar1 + 0x14) = 6;
          (**(code **)*piVar1)();
        }
        iVar5 = iVar5 * 0x10 + iVar2;
        iVar5 = FUN_0046a7b8(param_1,param_4[iVar5],(int)*(char *)((int)param_4 + iVar5 + 0x400));
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0046a7b8(param_1,local_10,iVar2);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = 0;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 1;
    } while (local_14 < 0x40);
    if ((iVar5 < 1) ||
       (iVar5 = FUN_0046a7b8(param_1,*param_4,(int)(char)param_4[0x100]), iVar5 != 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


