
/* ==== FUN_004053c6 @ 004053c6 ==== 
 * signature: undefined __register FUN_004053c6(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 004053c6-004053c7
 */

void FUN_004053c6(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  piVar2 = (int *)*param_1;
  iVar5 = *param_4;
  iStack_c = param_3;
  puStack_8 = param_1;
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      FUN_00402838(CONCAT31((int3)((uint)param_4 >> 8),4));
    }
    FUN_004053c0(puStack_8,param_2);
  }
  else {
    iStack_14 = 0;
    if (piVar2 != (int *)0x0) {
      iStack_14 = piVar2[-1];
      piVar2 = piVar2 + -2;
    }
    iVar3 = param_2 + (uint)*(byte *)(param_2 + 1);
    iStack_1c = *(int *)(iVar3 + 2);
    puVar1 = *(undefined4 **)(iVar3 + 6);
    if (puVar1 == (undefined4 *)0x0) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = (char *)*puVar1;
    }
    iStack_20 = iVar5 * iStack_1c;
    if (iStack_20 / iVar5 != iStack_1c) {
      FUN_00402838(CONCAT31((int3)((uint)(iStack_20 / iVar5) >> 8),4));
    }
    iStack_20 = iStack_20 + 8;
    if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) {
      piStack_24 = piVar2;
      if ((iVar5 < iStack_14) && (pcVar4 != (char *)0x0)) {
        thunk_FUN_00404c9c((int *)((int)piVar2 + iVar5 * iStack_1c + 8),pcVar4,iStack_14 - iVar5);
      }
      FUN_0040271c((int *)&piStack_24,iStack_20);
      piVar2 = piStack_24;
    }
    else {
      *piVar2 = *piVar2 + -1;
      piVar2 = (int *)FUN_004026dc(iStack_20);
      iStack_18 = iStack_14;
      if (iVar5 < iStack_14) {
        iStack_18 = iVar5;
      }
      if (pcVar4 == (char *)0x0) {
        FUN_00402910((undefined4 *)*puStack_8,piVar2 + 2,iStack_18 * iStack_1c);
      }
      else {
        FUN_00402e8c(piVar2 + 2,iStack_18 * iStack_1c,0);
        FUN_004053a8((BSTR *)(piVar2 + 2),(int *)*puStack_8,pcVar4,iStack_18);
      }
    }
    *piVar2 = 1;
    piVar2[1] = iVar5;
    piVar2 = piVar2 + 2;
    FUN_00402e8c((int *)(iStack_1c * iStack_14 + (int)piVar2),(iVar5 - iStack_14) * iStack_1c,0);
    if (1 < iStack_c) {
      iStack_c = iStack_c + -1;
      if (-1 < iVar5 + -1) {
        iStack_10 = 0;
        do {
          FUN_004053c8(piVar2 + iStack_10,(int)pcVar4,iStack_c,param_4 + 1);
          iStack_10 = iStack_10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *puStack_8 = piVar2;
  }
  return;
}


