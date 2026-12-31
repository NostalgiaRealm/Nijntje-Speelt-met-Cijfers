
/* ==== FUN_00437922 @ 00437922 ==== 
 * signature: undefined1 __register FUN_00437922(int * param_1, int * param_2, int param_3, undefined1 param_4)
 * body: 00437922-00437923
 */

undefined1 FUN_00437922(int *param_1,int *param_2,int param_3,undefined1 param_4)

{
  undefined1 uVar1;
  char cVar2;
  HWND pHVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *in_FS_OFFSET;
  byte bVar7;
  int aiStackY_1814 [1517];
  tagPOINT *ptVar8;
  HWND hWndTo;
  LONG *pLVar9;
  UINT UVar10;
  LONG LStack_38;
  int aiStack_34 [4];
  int iStack_24;
  tagPOINT tStack_20;
  int aiStack_18 [2];
  int *piStack_10;
  char cStack_9;
  int iStack_8;
  
  bVar7 = 0;
  iStack_8 = param_3;
  if ((param_2 == (int *)0x0) || (param_2 == (int *)0xffffffff)) {
    iVar4 = param_1[0x28];
    if (((iVar4 == 0) || (*(char *)(iVar4 + 0x1a7) == '\0')) || (*(int *)(iVar4 + 0x17c) == 0)) {
      FUN_004165b4(param_1[0x10],param_1[0x11],aiStack_34 + 3);
      tStack_20.x = aiStack_34[3];
      tStack_20.y = iStack_24;
      if ((int *)param_1[0xc] != (int *)0x0) {
        FUN_00436758((int *)param_1[0xc],&tStack_20.x,aiStack_34 + 3);
        tStack_20.x = aiStack_34[3];
        tStack_20.y = iStack_24;
      }
    }
    else {
      (**(code **)(**(int **)(iVar4 + 0x17c) + 0x14))(*(int **)(iVar4 + 0x17c),param_1,&tStack_20);
      UVar10 = 2;
      ptVar8 = &tStack_20;
      hWndTo = (HWND)0x0;
      pHVar3 = (HWND)FUN_0043d40c((int *)param_1[0x28]);
      MapWindowPoints(pHVar3,hWndTo,ptVar8,UVar10);
    }
    iVar4 = FUN_00436bc0((int)param_1);
    pLVar9 = &LStack_38;
    iVar5 = FUN_00436bd4((int)param_1);
    FUN_00416604(tStack_20.x,tStack_20.y,iVar5,pLVar9,iVar4);
    tStack_20.x = LStack_38;
    aiStack_18[(uint)bVar7 * -2 + -1] = aiStack_34[(uint)bVar7 * -2];
    aiStack_18[(uint)bVar7 * -2 + (uint)bVar7 * -2] =
         aiStack_34[(uint)bVar7 * -2 + (uint)bVar7 * -2 + 1];
    (aiStack_18 + (uint)bVar7 * -2 + (uint)bVar7 * -2)[(uint)bVar7 * -2 + 1] =
         (aiStack_34 + (uint)bVar7 * -2 + (uint)bVar7 * -2 + 1)[(uint)bVar7 * -2 + 1];
    cStack_9 = FUN_00437b04(param_1,&tStack_20.x);
    uVar1 = FUN_00437af6();
    return uVar1;
  }
  FUN_00437e0c(param_1);
  if (param_1[0x28] != 0) {
    cVar2 = FUN_00403674((int *)param_1[0x28],param_2,param_1);
    if (cVar2 == '\0') {
      cStack_9 = '\0';
      goto LAB_00437a2b;
    }
  }
  cStack_9 = '\x01';
LAB_00437a2b:
  if (cStack_9 != '\0') {
    piStack_10 = FUN_00434354((int *)&PTR_FUN_00431df4,'\x01',(int)param_1);
    *in_FS_OFFSET = (int)&stack0xffffffb0;
    if ((int *)param_1[0x28] == (int *)0x0) {
      pHVar3 = (HWND)0x0;
    }
    else {
      pHVar3 = (HWND)FUN_0043d40c((int *)param_1[0x28]);
    }
    FUN_004365e0((int)param_1,&tStack_20.x);
    if (pHVar3 != (HWND)0x0) {
      MapWindowPoints(pHVar3,(HWND)0x0,&tStack_20,2);
    }
    piStack_10[1] = (int)param_2;
    *(undefined1 *)(piStack_10 + 0x15) = param_4;
    piStack_10[0x16] = iStack_8;
    piVar6 = piStack_10 + (uint)bVar7 * -2 + 0x12;
    piStack_10[0x11] = tStack_20.x;
    *piVar6 = aiStack_18[(uint)bVar7 * -2 + -1];
    piVar6[(uint)bVar7 * -2 + 1] = aiStack_18[(uint)bVar7 * -2 + (uint)bVar7 * -2];
    (piVar6 + (uint)bVar7 * -2 + 1)[(uint)bVar7 * -2 + 1] =
         (aiStack_18 + (uint)bVar7 * -2 + (uint)bVar7 * -2)[(uint)bVar7 * -2 + 1];
    UVar10 = 1;
    ptVar8 = &tStack_20;
    pHVar3 = (HWND)FUN_0043d40c(param_2);
    MapWindowPoints((HWND)0x0,pHVar3,ptVar8,UVar10);
    FUN_00403674(param_2,piStack_10,tStack_20.x);
    *in_FS_OFFSET = tStack_20.y;
    uVar1 = FUN_00403478(piStack_10);
    return uVar1;
  }
  return 0;
}


