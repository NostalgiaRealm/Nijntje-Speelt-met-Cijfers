
/* ==== FUN_00448279 @ 00448279 ==== 
 * signature: undefined __register FUN_00448279(int * param_1, int * param_2, int * param_3, int * param_4)
 * body: 00448279-0044827b
 */

void FUN_00448279(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint *in_FS_OFFSET;
  bool bVar8;
  undefined1 uVar9;
  uint uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 *puStack_28;
  tagRECT tStack_24;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_38 = &stack0xfffffffc;
  puStack_28 = (undefined4 *)0x0;
  iStack_14 = 0;
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_40;
  piStack_c = param_2;
  piStack_8 = param_3;
  piVar3 = (int *)FUN_00403674(param_1,param_2,param_3);
  uVar4 = FUN_00403604(piVar3,(int)&PTR_FUN_004455ec);
  bVar8 = (char)uVar4 == '\0';
  if (bVar8) {
    uVar9 = 1;
  }
  else {
    uVar9 = bVar8;
    FUN_00448230();
  }
  bVar8 = !bVar8;
  iVar5 = thunk_FUN_00448be8((int)param_1);
  iStack_10 = FUN_00448200((int)param_1);
  FUN_004045d4((uint *)param_1[0xc],(uint *)FUN_00448478);
  if ((bool)uVar9) {
    *param_4 = 5;
    *piStack_8 = -2;
    bVar1 = false;
  }
  else if ((iStack_10 == 0) || ((0x7fffffff < (uint)param_1[0x10] && (bVar8)))) {
    if ((param_1[0x13] == 0) ||
       (cVar2 = (**(code **)(*(int *)param_1[0x13] + 0x1c))(), cVar2 != '\0')) {
      *piStack_8 = -7;
      bVar1 = false;
    }
    else {
      *piStack_8 = 0x10;
      if (!bVar8) {
        *param_4 = 0x10;
      }
      bVar1 = true;
    }
  }
  else {
    *piStack_8 = *(int *)(iStack_10 + 0x34);
    if (!bVar8) {
      *param_4 = *(int *)(iStack_10 + 0x30);
    }
    bVar1 = true;
  }
  if ((bVar1) && (!bVar8)) {
    *piStack_8 = *piStack_8 + 0xf;
  }
  if (!bVar8) {
    *param_4 = *param_4 + 3;
  }
  FUN_00402e8c(&tStack_24.left,0x10,0);
  if (iVar5 == 0) {
    uVar4 = FUN_00403604((int *)0x0,(int)&PTR_FUN_004458d0);
    bVar7 = bRam00000060;
    if ((char)uVar4 == '\0') {
      bVar7 = 0;
    }
  }
  else {
    bVar7 = 0;
  }
  if (*(ushort *)(param_1 + 0x18) == 0) {
    FUN_00404260(&iStack_14,param_1[0xc]);
  }
  else {
    FUN_00445d10(*(ushort *)(param_1 + 0x18),(int *)&puStack_28);
    FUN_004044d4(&iStack_14,(undefined4 *)param_1[0xc],puStack_28);
  }
  uVar6 = (uint)(*(ushort *)(&DAT_00482d00 + (uint)bVar7 * 2) | 0x560);
  FUN_00446c4c((int)param_1,piStack_c,iStack_14,uVar6,'\0',&tStack_24);
  *piStack_8 = *piStack_8 + (tStack_24.right - tStack_24.left) + 7;
  if (*(short *)((int)param_1 + 0xa2) != 0) {
    (*(code *)param_1[0x28])(param_1[0x29],param_1,piStack_c,param_4,piStack_8);
  }
  *in_FS_OFFSET = uVar6;
  FUN_004041c8((int *)&puStack_28);
  FUN_004041c8(&iStack_14);
  return;
}


