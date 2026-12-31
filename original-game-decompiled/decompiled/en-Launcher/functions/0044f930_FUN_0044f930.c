
/* ==== FUN_0044f930 @ 0044f930 ==== 
 * signature: undefined __register FUN_0044f930(int * param_1, uint * param_2, undefined4 param_3)
 * body: 0044f930-0044fb8b;0044fbb0-0044fc92
 */

void FUN_0044f930(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  HANDLE pvVar2;
  int *piVar3;
  int *piVar4;
  int nSavedDC;
  int *piVar5;
  HWND pHVar6;
  HDC hdc;
  int *piVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  int *in_FS_OFFSET;
  int iStack_30;
  code *pcStack_2c;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x47) {
    if (uVar1 == 0x46) {
      if ((*(ushort *)(param_1 + 7) & 0x11) == 1) {
        if (((byte)((char)param_1[0x8c] - 1U) < 2) && (*(char *)((int)param_1 + 0x22b) != '\x02')) {
          *(uint *)(param_2[2] + 0x18) = *(uint *)(param_2[2] + 0x18) | 2;
        }
        if ((((char)param_1[0x8c] == '\x01') || ((char)param_1[0x8c] == '\x03')) &&
           ((*(char *)((int)param_1 + 0x229) == '\x02' ||
            (*(char *)((int)param_1 + 0x229) == '\x05')))) {
          *(uint *)(param_2[2] + 0x18) = *(uint *)(param_2[2] + 0x18) | 1;
        }
      }
    }
    else if (uVar1 - 6 < 3) {
      if (DAT_00482d20 == '\0') {
        return;
      }
      if ((*param_2 == 7) && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
        pHVar6 = (HWND)0x0;
        if (*(char *)((int)param_1 + 0x22f) == '\x02') {
          pvVar2 = FUN_0045025c((int)param_1);
          param_3 = extraout_ECX;
          if (pvVar2 != (HANDLE)0x0) {
            piVar3 = FUN_0045025c((int)param_1);
            pHVar6 = (HWND)FUN_0043d40c(piVar3);
            param_3 = extraout_ECX_00;
          }
        }
        else {
          piVar3 = (int *)param_1[0x88];
          if ((piVar3 != (int *)0x0) && (piVar3 != param_1)) {
            pHVar6 = (HWND)FUN_0043d40c(piVar3);
            param_3 = extraout_ECX_01;
          }
        }
        if (pHVar6 != (HWND)0x0) {
          pcStack_2c = (code *)0x44f9f3;
          SetFocus(pHVar6);
          return;
        }
      }
    }
    else if (uVar1 == 0x2b) {
      piVar3 = (int *)param_2[2];
      if (((*piVar3 == 1) && (param_1[0x92] != 0)) &&
         (piVar5 = (int *)FUN_00449a7c(param_1[0x92]), param_3 = extraout_ECX_04,
         piVar5 != (int *)0x0)) {
        piVar4 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX_04);
        pcStack_2c = thunk_FUN_00403bcc;
        iStack_30 = *in_FS_OFFSET;
        *in_FS_OFFSET = (int)&iStack_30;
        nSavedDC = SaveDC((HDC)piVar3[6]);
        iVar8 = *in_FS_OFFSET;
        *in_FS_OFFSET = (int)&stack0xffffffc4;
        FUN_004219a4(piVar4,piVar3[6]);
        FUN_00421844((int)piVar4);
        FUN_0044af64(piVar5,(int)piVar4,piVar3 + 7,*(ushort *)(piVar3 + 4));
        *in_FS_OFFSET = iVar8;
        FUN_004219a4(piVar4,0);
        RestoreDC((HDC)piVar3[6],nSavedDC);
        return;
      }
    }
    else {
      if (uVar1 - 0x2c != 0) {
        FUN_0044fcde(uVar1,uVar1 - 0x2c,param_3);
        return;
      }
      piVar3 = (int *)param_2[2];
      if (((*piVar3 == 1) && (param_1[0x92] != 0)) &&
         (piVar5 = (int *)FUN_00449a7c(param_1[0x92]), param_3 = extraout_ECX_05,
         piVar5 != (int *)0x0)) {
        pHVar6 = (HWND)FUN_0043d40c(param_1);
        pcStack_2c = (code *)0x44fbf7;
        hdc = GetWindowDC(pHVar6);
        pcStack_2c = thunk_FUN_00403bcc;
        iStack_30 = *in_FS_OFFSET;
        *in_FS_OFFSET = (int)&iStack_30;
        piVar7 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX_06);
        *in_FS_OFFSET = (int)&stack0xffffffc4;
        iVar8 = SaveDC(hdc);
        *in_FS_OFFSET = (int)&stack0xffffffb8;
        FUN_004219a4(piVar7,(int)hdc);
        FUN_00421844((int)piVar7);
        piVar4 = piVar3 + 4;
        (**(code **)(*piVar5 + 0x38))(piVar5,piVar7,piVar3 + 3);
        *in_FS_OFFSET = (int)piVar4;
        FUN_004219a4(piVar7,0);
        RestoreDC(hdc,iVar8);
        return;
      }
    }
  }
  else if (uVar1 == 0xb01a) {
    if (param_1[0x28] != 0) {
      FUN_00403674(param_1,0,param_3);
      param_3 = extraout_ECX_03;
    }
  }
  else {
    if (uVar1 - 0xb01b != 0) {
      FUN_0044fcde(uVar1,uVar1 - 0xb01b,param_3);
      return;
    }
    if (param_1[0x28] != 0) {
      FUN_00403674(param_1,0,param_3);
      param_3 = extraout_ECX_02;
    }
  }
  FUN_0043ae20(param_1,param_2,param_3);
  return;
}


