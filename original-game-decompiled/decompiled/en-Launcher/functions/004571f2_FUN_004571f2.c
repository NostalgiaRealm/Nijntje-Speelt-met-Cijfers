
/* ==== FUN_004571f2 @ 004571f2 ==== 
 * signature: undefined __register FUN_004571f2(int param_1, int * param_2)
 * body: 004571f2-004571f3
 */

void FUN_004571f2(int param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  DWORD extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  int aiStackY_1860 [1512];
  undefined4 uStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  undefined4 *puStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  LONG LStack_84;
  int aiStack_80 [3];
  tagRECT tStack_74;
  undefined4 uStack_64;
  undefined *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  tagRECT tStack_4c;
  int iStack_3c;
  undefined4 uStack_38;
  UINT UStack_34;
  UINT UStack_30;
  LPCSTR pCStack_2c;
  undefined4 uStack_28;
  char cStack_21;
  tagPOINT tStack_20;
  int iStack_18;
  int iStack_14;
  POINT PStack_10;
  int iStack_8;
  
  bVar6 = 0;
  iStack_90 = 0;
  puStack_94 = (undefined4 *)0x0;
  PStack_10.x = *param_2;
  PStack_10.y = param_2[1];
  pcStack_a4 = (code *)0x457226;
  iStack_8 = param_1;
  FUN_00404b80((int)&uStack_64,(int)FUN_0044cfc0);
  pcStack_a8 = thunk_FUN_00403bcc;
  uStack_ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_ac;
  *(undefined1 *)(iStack_8 + 0x58) = 0;
  pcStack_a4 = (code *)&stack0xfffffffc;
  if ((*(char *)(iStack_8 + 0x88) != '\0') &&
     (pcStack_a4 = (code *)&stack0xfffffffc, *(int *)(iStack_8 + 0x60) != 0)) {
    pcStack_a4 = (code *)&stack0xfffffffc;
    cVar1 = FUN_0044d374();
    if (cVar1 != '\0') {
      piVar3 = FUN_004354ec(&PStack_10,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
      iVar4 = thunk_FUN_004549c1((int)piVar3);
      if (iVar4 == *(int *)(iStack_8 + 0x60)) {
        uStack_64 = *(undefined4 *)(iStack_8 + 0x60);
        iStack_5c = PStack_10.x;
        iStack_58 = PStack_10.y;
        iVar4 = FUN_00456f94();
        iStack_58 = iStack_58 + iVar4;
        uStack_54 = FUN_00453d80();
        iStack_50 = *(int *)(iStack_8 + 0x5c);
        FUN_004365e0(*(int *)(iStack_8 + 0x60),&LStack_84);
        tStack_4c.left = LStack_84;
        piVar3 = (int *)((int)&tStack_4c + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 8);
        *(int *)((int)&tStack_4c + (uint)bVar6 * -8 + 4) = aiStack_80[(uint)bVar6 * -2];
        *piVar3 = aiStack_80[(uint)bVar6 * -2 + (uint)bVar6 * -2 + 1];
        piVar3[(uint)bVar6 * -2 + 1] =
             (aiStack_80 + (uint)bVar6 * -2 + (uint)bVar6 * -2 + 1)[(uint)bVar6 * -2 + 1];
        (**(code **)(**(int **)(iStack_8 + 0x60) + 0x40))(*(int **)(iStack_8 + 0x60),&iStack_18);
        tStack_20.x = 0;
        tStack_20.y = 0;
        piVar3 = *(int **)(*(int *)(iStack_8 + 0x60) + 0x30);
        if (piVar3 == (int *)0x0) {
          piVar3 = *(int **)(iStack_8 + 0x60);
          uVar5 = FUN_00403604(piVar3,(int)FUN_00433074);
          if (((char)uVar5 != '\0') && (piVar3[100] != 0)) {
            ClientToScreen((HWND)piVar3[100],&tStack_20);
          }
        }
        else {
          (**(code **)(*piVar3 + 0x40))(piVar3,&tStack_20);
        }
        OffsetRect(&tStack_4c,tStack_20.x - iStack_18,tStack_20.y - iStack_14);
        FUN_00436784(*(int **)(iStack_8 + 0x60),&PStack_10.x,&iStack_8c);
        iStack_3c = iStack_8c;
        uStack_38 = uStack_88;
        FUN_00454984(*(int *)(iStack_8 + 0x60),(int *)&puStack_94);
        FUN_00433d60(puStack_94,&iStack_90);
        FUN_00404260((int *)&pCStack_2c,iStack_90);
        UStack_34 = 0;
        UStack_30 = *(UINT *)(iStack_8 + 0x74);
        puStack_60 = PTR_PTR_00482d18;
        uStack_28 = 0;
        iVar4 = FUN_00437dd8(*(int *)(iStack_8 + 0x60),0xb030,0,&uStack_64);
        cStack_21 = iVar4 == 0;
        uVar5 = extraout_ECX;
        if (((bool)cStack_21) && (*(short *)(iStack_8 + 0x132) != 0)) {
          (**(code **)(iStack_8 + 0x130))
                    (*(undefined4 *)(iStack_8 + 0x134),&pCStack_2c,&cStack_21,&uStack_64);
          uVar5 = extraout_ECX_00;
        }
        if ((cStack_21 == '\0') || (*(int *)(iStack_8 + 0x60) == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        *(undefined1 *)(iStack_8 + 0x58) = uVar2;
        if ((*(char *)(iStack_8 + 0x58) != '\0') && (pCStack_2c != (LPCSTR)0x0)) {
          FUN_004570e8(puStack_60,iStack_8,uVar5,(int)&stack0xfffffffc);
          (**(code **)(**(int **)(iStack_8 + 0x84) + 0x70))
                    (*(int **)(iStack_8 + 0x84),*(undefined1 *)(*(int *)(iStack_8 + 0x60) + 0x5f));
          (**(code **)(**(int **)(iStack_8 + 0x84) + 0xd8))
                    (*(int **)(iStack_8 + 0x84),uStack_54,pCStack_2c,&tStack_74,uStack_28);
          OffsetRect(&tStack_74,iStack_5c,iStack_58);
          cVar1 = FUN_00403674(*(int **)(iStack_8 + 0x84),extraout_EDX_00,extraout_ECX_01);
          if (cVar1 != '\0') {
            iVar4 = FUN_00457148(pCStack_2c,extraout_EDX_01,extraout_ECX_02,(int)&stack0xfffffffc);
            tStack_74.left = tStack_74.left - (iVar4 + 5);
            tStack_74.right = tStack_74.right - (iVar4 + 5);
          }
          FUN_00436758(*(int **)(iStack_8 + 0x60),&tStack_4c.left,&iStack_8c);
          *(int *)(iStack_8 + 100) = iStack_8c;
          *(undefined4 *)(iStack_8 + 0x68) = uStack_88;
          FUN_00436758(*(int **)(iStack_8 + 0x60),&tStack_4c.right,&iStack_8c);
          *(int *)(iStack_8 + 0x6c) = iStack_8c;
          *(undefined4 *)(iStack_8 + 0x70) = uStack_88;
          FUN_00436dd0(*(int *)(iStack_8 + 0x84),iStack_50);
          uVar5 = (**(code **)(**(int **)(iStack_8 + 0x84) + 0xd4))
                            (*(int **)(iStack_8 + 0x84),&tStack_74,pCStack_2c,uStack_28);
          FUN_00454ad0(uVar5,extraout_EDX_02,extraout_ECX_03);
          if ((int)UStack_34 < 1) {
            FUN_00456d64(iStack_8,UStack_30,1);
          }
          else {
            FUN_00456d64(iStack_8,UStack_34,0);
          }
          goto LAB_0045754e;
        }
      }
    }
  }
  if ((int)UStack_34 < 1) {
    FUN_00456f5c(iStack_8);
  }
  else {
    FUN_00456d64(iStack_8,UStack_34,0);
  }
LAB_0045754e:
  *in_FS_OFFSET = uStack_ac;
  pcStack_a4 = FUN_00457581;
  pcStack_a8 = (code *)0x45756b;
  FUN_004041ec((int *)&puStack_94,2);
  pcStack_a8 = (code *)0x457579;
  FUN_00404c50((int)&uStack_64,(int)FUN_0044cfc0);
  return;
}


