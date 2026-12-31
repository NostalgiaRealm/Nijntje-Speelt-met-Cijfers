
/* ==== FUN_00441702 @ 00441702 ==== 
 * signature: undefined __register FUN_00441702(int * param_1, int * param_2)
 * body: 00441702-00441703
 */

void FUN_00441702(int *param_1,int *param_2)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  undefined4 uVar3;
  HCURSOR hCursor;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  int aiStackY_1800 [1506];
  UINT wMsgFilterMin;
  UINT wMsgFilterMax;
  UINT wRemoveMsg;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  tagMSG tStack_40;
  int iStack_24;
  int aiStack_20 [4];
  tagPOINT tStack_10;
  int *piStack_8;
  
  bVar6 = 0;
  pcStack_5c = (code *)&stack0xfffffffc;
  puStack_4c = (undefined4 *)0x0;
  pcStack_60 = thunk_FUN_00403bcc;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  iVar1 = *param_2;
  piStack_8 = param_1;
  if (iVar1 < 0x203) {
    if (iVar1 == 0x202) {
      if (param_1[0x18] == 0) {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_00406fe8(param_2[2],&tStack_10.x);
        iVar1 = FUN_00440194((int)piStack_8,&tStack_10.x,aiStack_20 + 3);
        if ((iVar1 != 0) && (aiStack_20[3] == 0x14)) {
          piVar4 = *(int **)(iVar1 + 4);
          uVar3 = FUN_00403604(piVar4,(int)&PTR_FUN_0044bc7c);
          if ((char)uVar3 == '\0') {
            FUN_00436b50(piVar4,0,extraout_ECX);
          }
          else {
            FUN_00452b78(piVar4,extraout_EDX,extraout_ECX);
          }
        }
      }
      else {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_00441138((int)param_1);
      }
    }
    else if (iVar1 == 0x20) {
      pcStack_5c = (code *)&stack0xfffffffc;
      GetCursorPos(&tStack_10);
      FUN_00436784((int *)piStack_8[5],&tStack_10.x,&iStack_48);
      tStack_10.x = iStack_48;
      tStack_10.y = iStack_44;
      if (((((short)param_2[2] == 1) &&
           (iVar1 = FUN_0043d40c((int *)piStack_8[5]), iVar1 == param_2[1])) &&
          (iVar1 = FUN_0043bf3c(piStack_8[5]), 0 < iVar1)) &&
         ((iVar1 = FUN_00440194((int)piStack_8,&tStack_10.x,aiStack_20 + 3), iVar1 != 0 &&
          (aiStack_20[3] == 0x12)))) {
        hCursor = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,
                                        (int)*(short *)(&DAT_00482bf8 +
                                                       (uint)*(byte *)(*(int *)(iVar1 + 0x14) + 0x10
                                                                      ) * 2));
        SetCursor(hCursor);
        param_2[3] = 1;
        goto LAB_00441ac6;
      }
    }
    else if (iVar1 == 0x200) {
      pcStack_5c = (code *)&stack0xfffffffc;
      if (param_1[0x18] != 0) {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_004411ec((int)param_1);
        FUN_00406fe8(param_2[2],&iStack_48);
        piStack_8[0x14] = iStack_48;
        piStack_8[0x15] = iStack_44;
        FUN_00441674();
        FUN_004411ec((int)piStack_8);
      }
    }
    else {
      pcStack_5c = (code *)&stack0xfffffffc;
      if (iVar1 == 0x201) {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_00406fe8(param_2[2],&tStack_10.x);
        iVar1 = FUN_00440194((int)piStack_8,&tStack_10.x,aiStack_20 + 3);
        if (iVar1 != 0) {
          if (aiStack_20[3] == 0x12) {
            FUN_004410d8((int)piStack_8,iVar1,&tStack_10.x);
          }
          else if (aiStack_20[3] == 2) {
            wRemoveMsg = 0;
            wMsgFilterMax = 0x203;
            wMsgFilterMin = 0x203;
            hWnd = (HWND)FUN_0043d40c((int *)piStack_8[5]);
            BVar2 = PeekMessageA(&tStack_40,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
            if ((BVar2 == 0) &&
               (uVar3 = FUN_00403604(*(int **)(iVar1 + 4),(int)FUN_00433074), (char)uVar3 != '\0'))
            {
              (**(code **)(**(int **)(iVar1 + 4) + 0xc4))();
            }
            piVar4 = *(int **)(iVar1 + 4);
            if ((*(char *)((int)piVar4 + 0x9b) == '\x01') &&
               (*(char *)((int)piVar4 + 0x5d) == '\x01')) {
              FUN_004372cc(piVar4,'\0',-1);
            }
            goto LAB_00441ac6;
          }
        }
      }
    }
  }
  else if (iVar1 == 0x203) {
    FUN_00406fe8(param_2[2],&iStack_48);
    iVar1 = FUN_00440194((int)piStack_8,&iStack_48,aiStack_20 + 3);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) && (aiStack_20[3] == 2)) {
      FUN_004354a0();
      FUN_00437924(*(int **)(iVar1 + 4),(int *)0x0,0,1);
    }
  }
  else {
    if (iVar1 == 0xb030) {
      pcStack_5c = (code *)&stack0xfffffffc;
      (*(code *)param_1[0xc])(param_1[0xd],param_2);
      if (param_2[3] == 0) {
        iVar1 = (**(code **)(*piStack_8 + 4))(piStack_8,param_2[2] + 0x28,aiStack_20 + 3);
        if (aiStack_20[3] == 0x12) {
          FUN_004041c8((int *)(param_2[2] + 0x38));
        }
        else if ((iVar1 != 0) && ((aiStack_20[3] == 2 || (aiStack_20[3] == 0x14)))) {
          FUN_004365e0(iVar1,&iStack_24);
          (**(code **)*piStack_8)(piStack_8,iVar1,&iStack_24);
          iStack_24 = *(int *)(iVar1 + 0x40) * 2 - iStack_24;
          aiStack_20[0] = *(int *)(iVar1 + 0x44) * 2 - aiStack_20[0];
          aiStack_20[1] = *(int *)(iVar1 + 0x48) * -2 + aiStack_20[1] * 3 + iStack_24 * -2;
          aiStack_20[2] = *(int *)(iVar1 + 0x4c) * -2 + aiStack_20[2] * 3 + aiStack_20[0] * -2;
          FUN_00436c30(iVar1,(int *)&puStack_4c);
          FUN_0040421c((int *)(param_2[2] + 0x38),puStack_4c);
          piVar4 = (int *)(param_2[2] + 0x1c + (uint)bVar6 * -8);
          *(int *)(param_2[2] + 0x18) = iStack_24;
          piVar5 = piVar4 + (uint)bVar6 * -2 + 1;
          *piVar4 = aiStack_20[(uint)bVar6 * -2];
          *piVar5 = aiStack_20[(uint)bVar6 * -2 + (uint)bVar6 * -2 + 1];
          piVar5[(uint)bVar6 * -2 + 1] =
               (aiStack_20 + (uint)bVar6 * -2 + (uint)bVar6 * -2 + 1)[(uint)bVar6 * -2 + 1];
        }
      }
      goto LAB_00441ac6;
    }
    pcStack_5c = (code *)&stack0xfffffffc;
    if ((iVar1 == 0xb042) && (pcStack_5c = (code *)&stack0xfffffffc, *(int *)param_2[2] == 0xb00b))
    {
      pcStack_5c = (code *)&stack0xfffffffc;
      FUN_004415ec(param_1,param_2[1],((int *)param_2[2])[1]);
    }
  }
  if (*(short *)((int)piStack_8 + 0x32) != 0) {
    (*(code *)piStack_8[0xc])(piStack_8[0xd],param_2);
  }
LAB_00441ac6:
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_00441ae3;
  pcStack_60 = (code *)0x441adb;
  FUN_004041c8((int *)&puStack_4c);
  return;
}


