
/* ==== FUN_004505d0 @ 004505d0 ==== 
 * signature: undefined __register FUN_004505d0(int * param_1, int * param_2)
 * body: 004505d0-00450795
 */

void FUN_004505d0(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HMENU pHVar4;
  HWND pHVar5;
  HMENU pHVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar9;
  byte *local_14;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  uVar7 = 0;
  local_14 = (byte *)0x0;
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  if ((param_2 != (int *)0x0) &&
     (iVar2 = FUN_00453e00(DAT_00484be4), uVar7 = extraout_ECX, -1 < iVar2 + -1)) {
    iVar8 = 0;
    local_8 = iVar2;
    do {
      iVar2 = FUN_00453dec(DAT_00484be4,iVar8);
      uVar7 = extraout_ECX_00;
      if ((param_2 == *(int **)(iVar2 + 0x248)) &&
         (piVar3 = (int *)FUN_00453dec(DAT_00484be4,iVar8), uVar7 = extraout_ECX_01,
         param_1 != piVar3)) {
        local_10 = param_2[2];
        local_c = 0xb;
        piVar3 = &local_10;
        uVar9 = 0;
        FUN_004060dc((undefined4 *)PTR_PTR_004838ac,(int *)&local_14);
        iVar2 = FUN_0040c0bc((int)&DAT_0041560c,'\x01',local_14,uVar9,piVar3);
        FUN_00403c04(iVar2);
        uVar7 = extraout_ECX_02;
      }
      iVar8 = iVar8 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((int *)param_1[0x92] != (int *)0x0) {
    FUN_0044a108((int *)param_1[0x92],0);
    uVar7 = extraout_ECX_03;
  }
  if (((*(byte *)(param_1 + 7) & 8) != 0) ||
     ((param_2 != (int *)0x0 && ((*(byte *)(param_2 + 7) & 8) != 0)))) {
    param_2 = (int *)0x0;
  }
  param_1[0x92] = (int)param_2;
  if ((param_2 == (int *)0x0) ||
     ((FUN_0041d644((int)param_2,(int)param_1,uVar7), (*(byte *)(param_1 + 7) & 0x10) == 0 &&
      (*(char *)((int)param_1 + 0x229) == '\x03')))) {
    bVar1 = FUN_0043d6e4((int)param_1);
    if (bVar1) {
      pHVar4 = (HMENU)0x0;
      pHVar5 = (HWND)FUN_0043d40c(param_1);
      SetMenu(pHVar5,pHVar4);
    }
  }
  else if (((*(char *)(param_1[0x92] + 0x5c) == '\0') && (*(char *)((int)param_1 + 0x22f) != '\x01')
           ) || ((*(byte *)(param_1 + 7) & 0x10) != 0)) {
    bVar1 = FUN_0043d6e4((int)param_1);
    if (bVar1) {
      pHVar4 = (HMENU)(**(code **)(*(int *)param_1[0x92] + 0x34))();
      pHVar5 = (HWND)FUN_0043d40c(param_1);
      pHVar6 = GetMenu(pHVar5);
      if (pHVar4 != pHVar6) {
        pHVar4 = (HMENU)(**(code **)(*(int *)param_1[0x92] + 0x34))();
        pHVar5 = (HWND)FUN_0043d40c(param_1);
        SetMenu(pHVar5,pHVar4);
      }
      iVar2 = FUN_0043d40c(param_1);
      FUN_0044a108(param_2,iVar2);
    }
  }
  else if ((*(char *)((int)param_1 + 0x22f) != '\x01') &&
          (bVar1 = FUN_0043d6e4((int)param_1), bVar1)) {
    pHVar4 = (HMENU)0x0;
    pHVar5 = (HWND)FUN_0043d40c(param_1);
    SetMenu(pHVar5,pHVar4);
  }
  if (*(char *)((int)param_1 + 0x22e) != '\0') {
    FUN_00451694((int)param_1,'\x01');
  }
  FUN_00450508(param_1);
  *in_FS_OFFSET = uVar9;
  FUN_004041c8((int *)&local_14);
  return;
}


